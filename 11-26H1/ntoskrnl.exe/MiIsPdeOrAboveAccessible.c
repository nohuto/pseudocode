/*
 * XREFs of MiIsPdeOrAboveAccessible
 * Callers:
 *     MiCopyPageTablePageContents
 *     MiGetNextPageTablePte
 *     MiResolvePageTablePage
 * Callees:
 *     MiIsLazyStampedPte
 *     MiMakeDemandZeroPte
 *     MiPteHasShadow
 */

_BOOL8 __fastcall MiIsPdeOrAboveAccessible(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rdx
  _KPROCESS *v3; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 KernelWaitTime; // rax
  __int64 v7; // rax
  bool v8; // zf
  __int64 DemandZeroPte; // rax

  v1 = *a1;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    if ( (v1 & 1) == 0 )
    {
      goto LABEL_3;
    }
    if ( (v1 & 0x20) == 0 || (v1 & 0x42) == 0 )
    {
      v3 = MiPteHasShadow();
      if ( v3 )
      {
        KernelWaitTime = v3[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v7 = *(_QWORD *)(KernelWaitTime + 8 * ((v5 >> 3) & 0x1FF));
          if ( (v7 & 0x20) != 0 )
          {
            v4 |= 0x20uLL;
          }
          v1 = v4 | 0x42;
          if ( (v7 & 0x42) == 0 )
          {
            v1 = v4;
          }
        }
      }
    }
  }
  if ( (v1 & 1) != 0 )
  {
    return 1LL;
  }
LABEL_3:
  if ( !v1 || (v1 & 0x400) != 0 )
  {
    return 1LL;
  }
  if ( (v1 & 0x800) != 0 )
  {
    v8 = ((v1 >> 5) & 0x1F) == 24;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(16);
    v8 = v1 == DemandZeroPte;
  }
  return !v8 && !MiIsLazyStampedPte(v1);
}
