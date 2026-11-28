/*
 * XREFs of CommitLibraryChanges @ 0x180526EC8
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180529260 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1802FF5FC (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     RefreshBrowserLayout @ 0x180322660 (RefreshBrowserLayout.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18051E8B4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1805267C8 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     GetLocationCollectionFromItem @ 0x1805272E0 (GetLocationCollectionFromItem.c)
 *     GetSearchOnlyPropFromLibrary @ 0x18052756C (GetSearchOnlyPropFromLibrary.c)
 *     LibraryAddLocations @ 0x180527F90 (LibraryAddLocations.c)
 *     LibraryEnsureSaveLocation @ 0x18052833C (LibraryEnsureSaveLocation.c)
 *     SetLibraryPinState @ 0x18052859C (SetLibraryPinState.c)
 *     EnumShellBrowsers @ 0x180539A70 (EnumShellBrowsers.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CommitLibraryChanges(IUnknown *punk, __int64 a2, struct IShellItem *a3)
{
  int Instance; // ebx
  struct IShellItem **v7; // rdi
  bool v8; // sf
  __int64 v9; // rdx
  struct ILibraryDescription *v10; // r14
  struct IShellItem *v11; // rsi
  int SearchOnlyPropFromLibrary; // eax
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct ILibraryDescription *v15; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  v15 = 0LL;
  if ( *(_DWORD *)(a2 + 20) )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_LibraryDescription,
                 0LL,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 (void **)&v15);
    if ( Instance >= 0 )
    {
      SetLibraryPinState(v15, 1LL);
      v7 = (struct IShellItem **)(a2 + 24);
      goto LABEL_5;
    }
  }
  else
  {
    v7 = (struct IShellItem **)(a2 + 24);
    ppv = (void **)&v15;
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *))(**(_QWORD **)(a2 + 24) + 24LL))(
                 *(_QWORD *)(a2 + 24),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
    if ( Instance >= 0 )
    {
LABEL_5:
      phwnd = 0LL;
      IUnknown_GetWindow(punk, &phwnd);
      v16 = *v7;
      v17 = 0LL;
      Instance = GetLocationCollectionFromItem(a3);
      if ( Instance >= 0 )
      {
        Instance = LibraryAddLocations(v16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v8 = Instance < 0;
      if ( !Instance )
      {
        LibraryEnsureSaveLocation(v15);
        if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
        {
          Instance = -2147023673;
          goto LABEL_20;
        }
        v16 = 0LL;
        SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v16);
        Instance = CLibrarySaveOperation::SaveLibrary(
                     a2,
                     v9,
                     (struct IUnknown *)v15,
                     (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1,
                     (__int64)v16,
                     0LL);
        if ( Instance >= 0 && !*(_DWORD *)(a2 + 20) )
        {
          v10 = v15;
          v11 = *v7;
          SearchOnlyPropFromLibrary = GetSearchOnlyPropFromLibrary(v15);
          v19[0] = 0;
          if ( SearchOnlyPropFromLibrary == 3 || (int)GetAccessibleLibraryLocationCount(v10, v19) < 0 || v19[0] > 1 )
            RefreshBrowserLayout((IUnknown *)v11);
          else
            EnumShellBrowsers(_NavigateBrowserLayoutCallback, v11);
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&v16);
        v8 = Instance < 0;
      }
      if ( !v8 )
      {
LABEL_23:
        (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v15 + 16LL))(v15);
        return (unsigned int)Instance;
      }
LABEL_20:
      if ( Instance != -2147023673
        && (int)LoadCustomMessageForItem(g_hinst, *v7, 0, 0x8774u, (unsigned int)ppv, cText) >= 0 )
      {
        ShellMessageBoxW(g_hinst, phwnd, cText, (LPCWSTR)0x8772, 0);
      }
      goto LABEL_23;
    }
  }
  return (unsigned int)Instance;
}
