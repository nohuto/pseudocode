/*
 * XREFs of CommitLibraryChanges
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EnumShellBrowsers
 *     GetLocationCollectionFromItem
 *     GetSearchOnlyPropFromLibrary
 *     LibraryAddLocations
 *     LibraryEnsureSaveLocation
 *     RefreshBrowserLayout
 *     SetLibraryPinState
 */

__int64 __fastcall CommitLibraryChanges(IUnknown *punk, __int64 a2, struct IShellItem *a3)
{
  int Instance; // ebx
  struct IShellItem **v7; // rdi
  HWND v8; // r12
  struct ILibraryDescription *v9; // r13
  __int64 v10; // rdx
  bool v11; // sf
  __int64 v12; // rdx
  struct ILibraryDescription *v13; // r14
  struct IShellItem *v14; // rsi
  int SearchOnlyPropFromLibrary; // eax
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct ILibraryDescription *v18; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v22[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR cText[264]; // [rsp+60h] [rbp-A0h] BYREF

  v18 = 0LL;
  if ( *(_DWORD *)(a2 + 20) )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_LibraryDescription,
                 0LL,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 (void **)&v18);
    if ( Instance >= 0 )
    {
      SetLibraryPinState((struct IUnknown *)v18, 1);
      v7 = (struct IShellItem **)(a2 + 24);
      goto LABEL_5;
    }
  }
  else
  {
    v7 = (struct IShellItem **)(a2 + 24);
    ppv = (void **)&v18;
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
      v8 = phwnd;
      v9 = v18;
      v19 = *v7;
      v20 = 0LL;
      Instance = GetLocationCollectionFromItem(a3, v10, (void **)&v20);
      if ( Instance >= 0 )
      {
        Instance = LibraryAddLocations(v19, (__int64)v9, v20, v8);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v11 = Instance < 0;
      if ( !Instance )
      {
        LibraryEnsureSaveLocation((__int64 *)v18);
        if ( punk && ((unsigned int (__fastcall *)(IUnknown *))punk->lpVtbl[2].AddRef)(punk) )
        {
          Instance = -2147023673;
          goto LABEL_20;
        }
        v19 = 0LL;
        SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v19);
        Instance = CLibrarySaveOperation::SaveLibrary(
                     a2,
                     v12,
                     (struct IUnknown *)v18,
                     (unsigned int)(*(_DWORD *)(a2 + 20) != 0) + 1,
                     (__int64 *)v19,
                     0LL);
        if ( Instance >= 0 && !*(_DWORD *)(a2 + 20) )
        {
          v13 = v18;
          v14 = *v7;
          SearchOnlyPropFromLibrary = GetSearchOnlyPropFromLibrary((__int64 *)v18);
          v22[0] = 0;
          if ( SearchOnlyPropFromLibrary == 3 || (int)GetAccessibleLibraryLocationCount(v13, v22) < 0 || v22[0] > 1 )
          {
            RefreshBrowserLayout((IUnknown *)v14);
          }
          else
          {
            EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))_NavigateBrowserLayoutCallback, (__int64)v14);
          }
        }
        SafeRelease<IUpdatableItemSet>((IUnknown *)&v19);
        v11 = Instance < 0;
      }
      if ( !v11 )
      {
LABEL_23:
        (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v18 + 16LL))(v18);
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
