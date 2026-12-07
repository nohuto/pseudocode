/*
 * XREFs of MiSpinForProtoPoolLock
 * Callers:
 *     MiAcquireCachedPageLocks
 *     MiCheckProtoPtePageState
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiRelockProtoPoolPage
 *     MmCheckCachedPageStates
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiSpinForProtoPoolLock(__int64 a1)
{
  int v3; // esi
  __int64 result; // rax
  unsigned int v5; // ebx

  _R14 = (unsigned int *)(a1 + 16);
  v3 = KeFeatureBits2 & 0x800000;
  if ( (KeFeatureBits2 & 0x800000) != 0 )
  {
    goto LABEL_2;
  }
  while ( 1 )
  {
LABEL_3:
    result = *_R14;
    if ( (_DWORD)result )
    {
      return result;
    }
    if ( v3 )
    {
      break;
    }
    v5 = 0;
    while ( !*(_DWORD *)(a1 + 16) )
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  _ECX = 0;
  __asm { umwait  ecx }
  result = *(unsigned int *)(a1 + 16);
  if ( !(_DWORD)result )
  {
LABEL_2:
    __asm { umonitor r14 }
    goto LABEL_3;
  }
  return result;
}
