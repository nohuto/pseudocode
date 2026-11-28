/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18014AE18
 * Callers:
 *     BindCtx_AddObjectParam_5 @ 0x18021536C (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x180237C5C (BindCtx_AddObjectParam_6.c)
 *     GenerateUserAssocChangeNotification @ 0x180268488 (GenerateUserAssocChangeNotification.c)
 *     ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18027FF40 (-GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x1802DC7E0 (BindCtx_RegisterObjectParam_2.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x180351990 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     BindCtx_AddObjectParam_7 @ 0x18039171C (BindCtx_AddObjectParam_7.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1803B0BA0 (BindCtx_CreateWithObjectParam_3.c)
 *     BindCtx_RegisterObjectParam_3 @ 0x180419D3C (BindCtx_RegisterObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x18042EF48 (BindCtx_CreateWithObjectParam_5.c)
 *     BindCtx_CreateWithObjectParam_6 @ 0x18044EBD0 (BindCtx_CreateWithObjectParam_6.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x1804575E0 (BindCtx_CreateWithObjectParam_7.c)
 *     BindCtx_RegisterObjectParam_4 @ 0x18046FC08 (BindCtx_RegisterObjectParam_4.c)
 *     BindCtx_RegisterObjectParam_5 @ 0x18049A75C (BindCtx_RegisterObjectParam_5.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x180545AB8 (BindCtx_RegisterObjectParam_6.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<CDummyUnknown>(_DWORD **a1)
{
  _DWORD *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    if ( (int)--v1[6] <= 0 )
      operator delete(v1, (const struct std::nothrow_t *)0x40);
  }
}
