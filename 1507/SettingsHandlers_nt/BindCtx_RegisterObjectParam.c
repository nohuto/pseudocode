/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x1801F45D8
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x1801F4528 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801F3890 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801F439C (BindCtx_AddObjectParam.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, CDummyUnknown *a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  BindCtx = BindCtx_AddObjectParam((__int64)*a4, (__int64)L"Folder Enum Mode", a3);
  if ( BindCtx < 0 )
    SafeRelease<IQueryContinue>((__int64 *)a4);
  return (unsigned int)BindCtx;
}
