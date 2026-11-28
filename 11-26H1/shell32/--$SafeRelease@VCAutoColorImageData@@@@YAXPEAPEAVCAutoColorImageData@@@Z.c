/*
 * XREFs of ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18002BE08
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x18002BD30 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1800EA620 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x1801B7480 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<CAutoColorImageData>(CAutoColorImageData **a1)
{
  CAutoColorImageData *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CAutoColorImageData::Release(v1);
  return (int)v1;
}
