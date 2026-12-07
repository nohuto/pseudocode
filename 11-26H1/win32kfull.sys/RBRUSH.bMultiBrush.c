/*
 * XREFs of ?bMultiBrush@RBRUSH@@QEAAHHH@Z
 * Callers:
 *     ??0MULTIBRUSH@@QEAA@PEAU_BRUSHOBJ@@JPEAU_VDEV@@PEAU_SURFOBJ@@H@Z
 *     ?BRUSHOBJ_pvAllocRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@K@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RBRUSH::bMultiBrush(RBRUSH *this, unsigned int a2, int a3)
{
  unsigned int *v3; // rcx
  unsigned int v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v3 = (unsigned int *)((char *)this + 8);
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
