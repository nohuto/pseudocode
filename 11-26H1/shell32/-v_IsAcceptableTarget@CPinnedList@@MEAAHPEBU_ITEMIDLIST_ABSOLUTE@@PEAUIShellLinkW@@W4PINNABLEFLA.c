/*
 * XREFs of ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1801BF2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18006BEE4 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18015E7B4 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x180166238 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CPinnedList::v_IsAcceptableTarget(
        __int64 a1,
        const ITEMIDLIST *a2,
        IUnknown *a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  BOOL v11; // ebx
  int v12; // edi
  struct IShellItem **v13; // r8
  int TaskbarPinnableItem; // eax
  void *lpVtbl; // rcx
  BOOL v16; // ebx
  WCHAR *v17; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v19; // rdi
  int v20; // edi
  CPinnedList *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem v28; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v29[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+260h] [rbp+160h] BYREF

  v11 = 1;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  LODWORD(ppv) = 1073807360;
  if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, pszPath, 0x104u, (unsigned int *)&ppv) >= 0 )
  {
    v12 = (int)ppv;
    if ( ((unsigned int)ppv & 0x40000000) == 0 )
      return (a4 & 1) == 0;
    v11 = 0;
    ppv = 0LL;
    if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      return v11;
    v28.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    TaskbarPinnableItem = TaskbarPinHelper::GetTaskbarPinnableItem(
                            (__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, __int64 *))ppv,
                            &v28,
                            v13);
    lpVtbl = ppv;
    if ( TaskbarPinnableItem >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      lpVtbl = v28.lpVtbl;
      v28.lpVtbl = 0LL;
      ppv = lpVtbl;
    }
    v16 = (v12 & 0x10000) != 0;
    v29[0] = 0;
    ppunk = 0LL;
    if ( (v12 & 0x10000) == 0 )
      goto LABEL_19;
    if ( a3 )
    {
      IUnknown_Set(&ppunk, a3);
    }
    else if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)lpVtbl + 24LL))(
                lpVtbl,
                0LL,
                &BHID_SFUIObject,
                &GUID_000214f9_0000_0000_c000_000000000046,
                &ppunk) < 0 )
    {
      goto LABEL_18;
    }
    if ( (int)GetAppPathFromShortcut((struct IShellLinkW *)ppunk, (struct IShellItem *)ppv, 0x4000u, v29, 260) >= 0 )
    {
LABEL_19:
      if ( (a4 & 1) != 0 )
      {
        v17 = v29;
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
        goto LABEL_37;
      if ( v29[0] != 58 || v29[1] != 58 || v29[2] != 123 || (v20 = 1, !v29[3]) )
        v20 = 0;
      if ( !(unsigned int)CPinnedList::_IsLocalHardDisk((CPinnedList *)lpVtbl, pszPath)
        || v16 && !v20 && !(unsigned int)CPinnedList::_IsLocalHardDisk(v21, v29) && !PathIsURLW(v29) )
      {
LABEL_36:
        v11 = 0;
      }
      else
      {
LABEL_37:
        v11 = 1;
        if ( (a4 & 8) != 0 )
        {
          v11 = 0;
          v27 = 0LL;
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 &v27) >= 0 )
          {
            v22 = *(_QWORD *)v27;
            if ( ppunk )
              v23 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, void *))(v22 + 88))(v27, ppunk, ppv);
            else
              v23 = (*(__int64 (__fastcall **)(LPVOID, void *))(v22 + 80))(v27, ppv);
            v11 = v23 >= 0;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v27 + 16LL))(v27);
          }
        }
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      return v11;
    }
LABEL_18:
    v16 = 0;
    goto LABEL_19;
  }
  return v11;
}
