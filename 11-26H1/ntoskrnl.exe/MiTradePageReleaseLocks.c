/*
 * XREFs of MiTradePageReleaseLocks
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiClearPfnImageVerified
 *     MiClearPfnReuseFields
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiTradePageReleaseLocks(__int64 a1)
{
  int v1; // eax
  _DWORD *v3; // rcx
  __int64 v4; // rsi
  unsigned int v5; // edi
  __int64 v6; // r8
  signed __int64 v7; // rdx
  signed __int64 v8; // rcx
  signed __int64 i; // rax
  __int64 result; // rax
  char v11; // dl
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 16);
  if ( (v1 & 0x100) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 264) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 256) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(*(_QWORD *)(a1 + 168), 0x11u);
    *(_BYTE *)(a1 + 156) = 17;
  }
  else if ( (v1 & 0x50) == 0x10 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 264) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( ((*(_QWORD *)(*(_QWORD *)(a1 + 256) + 40LL) >> 60) & 7) == 3 )
  {
    v11 = 72;
    if ( *(_BYTE *)(a1 + 156) != 17 )
    {
      v11 = 12;
    }
    MiClearPfnImageVerified(*(_QWORD *)(a1 + 256), v11);
  }
  if ( *(_DWORD *)(a1 + 56) == 2 )
  {
    v3 = (_DWORD *)(*(_QWORD *)(a1 + 232) + 200LL);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *v3 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v3, retaddr);
    }
  }
  if ( *(_BYTE *)(a1 + 156) == 17 )
  {
    v4 = *(_QWORD *)(a1 + 256);
    v5 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
    {
      do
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
      while ( *(__int64 *)(v4 + 24) < 0 );
    }
  }
  v6 = *(_QWORD *)(a1 + 256);
  v7 = *(_QWORD *)(v6 + 40);
  v8 = v7;
  for ( i = v7; ; v8 = i )
  {
    i = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 40), v8 & 0x8FFFFFFFFFFFFFFFuLL, i);
    if ( v7 == i )
    {
      break;
    }
    v7 = i;
  }
  MiClearPfnReuseFields(*(_QWORD *)(a1 + 256));
  *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) &= 0xFFFF0000;
  *(_QWORD *)(*(_QWORD *)(a1 + 256) + 24LL) &= 0xC000000000000000uLL;
  result = *(_QWORD *)(a1 + 256);
  _InterlockedAnd64((volatile signed __int64 *)(result + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
