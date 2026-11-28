/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4
 * Callers:
 *     BindCtx_AddObjectParam @ 0x18005D6EC (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x18009A7B0 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x18009AB80 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18009AC28 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x18009ACA8 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x18009AD48 (BindCtx_AddObjectParam_4.c)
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

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // rax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  *((_DWORD *)this + 14) = 0;
  return result;
}
