/*
 * XREFs of ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180464A80
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18014DBEC (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18046427C (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x180581110 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1805811A8 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPinnedList::v_IsAcceptableTarget(
        __int64 a1,
        const ITEMIDLIST *a2,
        IUnknown *a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  unsigned int v11; // esi
  unsigned int v12; // r14d
  int TaskbarPinnableItem; // eax
  CPinnedList *v14; // rcx
  void *v15; // rdi
  int v16; // r14d
  WCHAR *v17; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v19; // rbx
  int v20; // ebx
  CPinnedList *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem *v28; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v29[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v32[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v11 = 1;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  LODWORD(ppv) = 1073807360;
  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, pszPath, 0x104u, &ppv) >= 0 )
  {
    v12 = (unsigned int)ppv;
    if ( ((unsigned int)ppv & 0x40000000) == 0 )
      return (a4 & 1) == 0;
    v11 = 0;
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      return v11;
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v29, (struct IShellItem *)ppv);
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v28);
    TaskbarPinnableItem = CAppTileHelper::GetTaskbarPinnableItem((CAppTileHelper *)v29, &v28);
    v15 = ppv;
    if ( TaskbarPinnableItem >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      v15 = v28;
      ppv = v28;
      v28 = 0LL;
    }
    v11 = 1;
    v32[0] = 0;
    ppunk = 0LL;
    v16 = HIWORD(v12) & 1;
    if ( !v16 )
      goto LABEL_19;
    if ( a3 )
    {
      IUnknown_Set(&ppunk, a3);
    }
    else if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)v15 + 24LL))(
                v15,
                0LL,
                &BHID_SFUIObject,
                &GUID_000214f9_0000_0000_c000_000000000046,
                &ppunk) < 0 )
    {
      goto LABEL_18;
    }
    if ( (int)GetAppPathFromShortcut((struct IShellLinkW *)ppunk, (IUnknown *)ppv, 0x4000u, v32, 260) >= 0 )
    {
LABEL_19:
      if ( (a4 & 1) != 0 )
      {
        v17 = v32;
        if ( !v16 )
          v17 = pszPath;
        ExtensionW = PathFindExtensionW(v17);
        v19 = ExtensionW;
        if ( ExtensionW )
        {
          if ( StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v19, L".MSC") )
            goto LABEL_36;
        }
      }
      if ( (a4 & 2) == 0 )
        goto LABEL_49;
      if ( v32[0] != 58 || v32[1] != 58 || v32[2] != 123 || (v20 = 1, !v32[3]) )
        v20 = 0;
      if ( !(unsigned int)CPinnedList::_IsLocalHardDisk(v14, pszPath)
        || v16 && !v20 && !(unsigned int)CPinnedList::_IsLocalHardDisk(v21, v32) && !PathIsURLW(v32) )
      {
LABEL_36:
        v11 = 0;
      }
      else
      {
LABEL_49:
        if ( (a4 & 8) != 0 )
        {
          v11 = 0;
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)v27) >= 0 )
          {
            v22 = **(_QWORD **)v27;
            if ( ppunk )
              v23 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, void *))(v22 + 88))(*(_QWORD *)v27, ppunk, ppv);
            else
              v23 = (*(__int64 (__fastcall **)(_QWORD, void *))(v22 + 80))(*(_QWORD *)v27, ppv);
            if ( v23 >= 0 )
              v11 = 1;
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v27 + 16LL))(*(_QWORD *)v27);
          }
        }
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v28);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v31);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v30);
      return v11;
    }
LABEL_18:
    v16 = 0;
    goto LABEL_19;
  }
  return v11;
}
