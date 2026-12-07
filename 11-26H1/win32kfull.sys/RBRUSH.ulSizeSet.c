/*
 * XREFs of ?ulSizeSet@RBRUSH@@QEAAKKH@Z
 * Callers:
 *     ?BRUSHOBJ_pvAllocRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@K@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     BRUSHOBJ_pvAllocRbrush
 * Callees:
 *     <none>
 */

__int64 __fastcall RBRUSH::ulSizeSet(RBRUSH *this, unsigned int a2, int a3)
{
  unsigned int *v3; // rcx
  unsigned int v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v3 = (unsigned int *)((char *)this + 4);
  if ( a3 )
  {
    GreProbeAndWriteToUntrustedVa((__int64)v3, 4LL, (__int64)&v5, 4LL, 1LL);
    return v5;
  }
  else
  {
    *v3 = a2;
  }
  return a2;
}
