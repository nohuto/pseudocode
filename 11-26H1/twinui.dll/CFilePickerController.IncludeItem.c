/*
 * XREFs of ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::IncludeItem(CFilePickerController *this, struct IShellItem *a2)
{
  unsigned int v3; // edi
  CFilePickerController *v4; // rcx
  int (__fastcall ***v6)(struct IShellItem *, GUID *, __int64 *); // rdx
  int (__fastcall *v7)(struct IShellItem *, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, const PROPERTYKEY *, __int64 *); // rdi
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+50h] [rbp+10h] BYREF

  v3 = 0;
  v4 = (CFilePickerController *)((char *)this - 8);
  if ( *((_BYTE *)v4 + 1096) && CFilePickerController::_ShouldShowAppList(v4) )
  {
    v3 = 1;
    v14 = 0LL;
    v7 = **v6;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v14);
    if ( v7(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v8) >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v9 = v14;
      v10 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v14 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      LODWORD(v10) = v10(v9, &PKEY_AppUserModel_ID, &v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v3 = (unsigned int)v10 >> 31;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  return v3;
}
