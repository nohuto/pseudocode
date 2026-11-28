/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180283120
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x180283E80 (BindCtx_CreateWithObjectParam.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x1802A0170 (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_AddObjectParam @ 0x1802ADF30 (BindCtx_AddObjectParam.c)
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802B6A90 (BindCtx_CreateWithObjectParam_2.c)
 *     BindCtx_AddObjectParam_0 @ 0x1802BBEF4 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x1803726C0 (BindCtx_AddObjectParam_1.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180286540 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CDummyUnknown::Release(v1);
  return (int)v1;
}
