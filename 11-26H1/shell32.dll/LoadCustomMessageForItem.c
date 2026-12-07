/*
 * XREFs of ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z
 *     CommitLibraryChanges
 *     LaunchCFDForLibrary
 *     LibraryAddLocations
 *     ShowUnindexableLocationDialog
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LoadCustomMessageForItem(
        HINSTANCE a1,
        struct IShellItem *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v11; // ebx
  unsigned __int16 *v13[3]; // [rsp+20h] [rbp-40h] BYREF
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  v15 = -1LL;
  v16 = -1LL;
  v11 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, void **))GetDisplayName)(a2, a3, &v14);
  if ( v11 >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v13,
            a1,
            a4);
    if ( v11 >= 0 )
    {
      v11 = StringCchPrintfW(a6, 0x104uLL, v13[0], v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  return (unsigned int)v11;
}
