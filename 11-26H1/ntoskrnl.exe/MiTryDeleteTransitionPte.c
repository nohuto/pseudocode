/*
 * XREFs of MiTryDeleteTransitionPte
 * Callers:
 *     MiDeleteMergedPte
 *     MiSectionProtectTransitionPte
 * Callees:
 *     MiDeleteTransitionPte
 *     MiLockTransitionLeafPageEx
 *     MiPteHasShadow
 */

__int64 __fastcall MiTryDeleteTransitionPte(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // rdx
  ULONG_PTR v3; // rax
  _KPROCESS *v5; // rax
  __int16 v6; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v8; // rcx

  v1 = *(_QWORD *)BugCheckParameter2;
  if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL
    && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v1 & 1) != 0
    && ((v1 & 0x20) == 0 || (v1 & 0x42) == 0) )
  {
    v5 = MiPteHasShadow();
    if ( v5 )
    {
      KernelWaitTime = v5[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v8 = *(_QWORD *)(KernelWaitTime + 8 * ((BugCheckParameter2 >> 3) & 0x1FF));
        if ( (v8 & 0x20) != 0 )
        {
          v6 |= 0x20u;
        }
        LOWORD(v1) = v6 | 0x42;
        if ( (v8 & 0x42) == 0 )
        {
          LOWORD(v1) = v6;
        }
      }
    }
  }
  if ( (v1 & 0x400) != 0 )
  {
    return 1LL;
  }
  v3 = MiLockTransitionLeafPageEx(BugCheckParameter2, 0LL, 0LL);
  if ( !v3 )
  {
    return 1LL;
  }
  else
  {
    return MiDeleteTransitionPte(BugCheckParameter2, v3, 0x11u, 0);
  }
}
