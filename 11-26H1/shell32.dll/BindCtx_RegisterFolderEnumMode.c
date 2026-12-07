/*
 * XREFs of BindCtx_RegisterFolderEnumMode
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_4
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rsi
  int BindCtx; // ebx

  *a3 = 0LL;
  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 || (v6 = CDummyUnknown::CDummyUnknown(v5, FEM_NAVIGATION)) == 0LL )
  {
    return (unsigned int)-2147024882;
  }
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
    goto LABEL_6;
  }
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
LABEL_6:
    BindCtx = BindCtx_AddObjectParam_4((__int64)*a3, (__int64)L"Folder Enum Mode", v6);
    if ( BindCtx < 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)a3);
    }
  }
  CDummyUnknown::Release(v6);
  return (unsigned int)BindCtx;
}
