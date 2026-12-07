/*
 * XREFs of MiSetWsleProtection
 * Callers:
 *     MiCombineInitialFinish
 *     MiCopyOnWriteInitializeTargetPage
 *     MiHandleForkValidPrivatePte
 *     MiSectionProtectValidPte
 *     MiSetReadOnlyOnSectionView
 * Callees:
 *     MiPteHasShadow
 */

signed __int64 __fastcall MiSetWsleProtection(__int64 a1, unsigned __int64 a2, char a3)
{
  char v3; // r10
  unsigned __int64 v4; // r9
  volatile signed __int64 v5; // rdx
  signed __int64 i; // rcx
  signed __int64 result; // rax
  _KPROCESS *v8; // rax
  char v9; // r8^7
  unsigned __int64 KernelWaitTime; // rcx

  v3 = a3;
  v4 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = *(_QWORD *)v4;
  if ( v4 >= 0xFFFFF6FB7DBED000uLL
    && v4 <= 0xFFFFF6FB7DBED7F8uLL
    && (v5 & 1) != 0
    && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) )
  {
    v8 = MiPteHasShadow();
    if ( v8 )
    {
      KernelWaitTime = v8[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        HIBYTE(v5) = v9;
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF)) & 0x42) == 0 )
        {
          HIBYTE(v5) = v9;
        }
      }
    }
  }
  for ( i = *(_QWORD *)v4; ; i = result )
  {
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    result = _InterlockedCompareExchange64(
               (volatile signed __int64 *)v4,
               i & 0x80FFFFFFFFFFFFFFuLL | ((unsigned __int64)(unsigned __int8)((16 * (v3 & 7)) | HIBYTE(v5) & 0xF) << 56),
               i);
    if ( i == result )
    {
      break;
    }
  }
  return result;
}
