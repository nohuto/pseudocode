/*
 * XREFs of ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x18039F474
 * Callers:
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800CCE50 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1804A3EF0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18006C940 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_18006C940.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180199E08 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall IShellItem_IsOfflineFileSystem(struct IShellItem *a1)
{
  bool v1; // bl
  PROPERTYKEY v3; // [rsp+20h] [rbp-48h] BYREF
  ULONG v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v5, a1, 8u) >= 0 )
  {
    v4 = 0;
    v3 = PKEY_FileAttributes;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v5, (__int128 *)&v3, &v4) >= 0 )
      v1 = (v4 & 0x1000) != 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v1;
}
