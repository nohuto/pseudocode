/*
 * XREFs of ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z
 * Callers:
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z
 * Callees:
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall FavoritesTelemetry::_GetHashedIdListFromDataObject(
        FavoritesTelemetry *this,
        struct IDataObject *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD, IUnknown **); // rbx
  int v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
              (__int64)a2,
              (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              (__int64)&v9) >= 0 )
  {
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 56LL))(v9, &v8) >= 0 )
    {
      if ( v8 )
      {
        punk = 0LL;
        v6 = v9;
        v7 = *(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v9 + 64LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        if ( v7(v6, 0LL, &punk) >= 0 )
        {
          FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, a3);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
