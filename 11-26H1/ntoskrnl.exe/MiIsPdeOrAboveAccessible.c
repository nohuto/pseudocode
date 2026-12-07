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

_BOOL8 __fastcall MiIsPdeOrAboveAccessible(unsigned __int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r9
  _KPROCESS *v6; // rax
  unsigned __int64 KernelWaitTime; // rax
  __int64 v8; // rax
  bool v9; // zf
  __int64 DemandZeroPte; // rax

  v3 = *a1;
  v4 = (unsigned __int64)a1;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    a3 = *a1;
    if ( (v3 & 1) == 0 )
    {
      goto LABEL_3;
    }
    if ( (v3 & 0x20) == 0 || (v3 & 0x42) == 0 )
    {
      v6 = MiPteHasShadow();
      if ( v6 )
      {
        KernelWaitTime = v6[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v4 = (v4 >> 3) & 0x1FF;
          v8 = *(_QWORD *)(KernelWaitTime + 8 * v4);
          if ( (v8 & 0x20) != 0 )
          {
            a3 |= 0x20uLL;
          }
          v3 = a3 | 0x42;
          if ( (v8 & 0x42) == 0 )
          {
            v3 = a3;
          }
        }
      }
    }
  }
  if ( (v3 & 1) != 0 )
  {
    return 1LL;
  }
LABEL_3:
  if ( !v3 || (v3 & 0x400) != 0 )
  {
    return 1LL;
  }
  if ( (v3 & 0x800) != 0 )
  {
    v9 = ((v3 >> 5) & 0x1F) == 24;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(16, v3, a3, v4);
    v9 = v3 == DemandZeroPte;
  }
  return !v9 && !MiIsLazyStampedPte(v3);
}
