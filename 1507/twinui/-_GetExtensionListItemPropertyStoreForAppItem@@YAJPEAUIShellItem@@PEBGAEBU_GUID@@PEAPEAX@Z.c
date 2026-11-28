/*
 * XREFs of ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18041B7F0
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041FF48 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EDEC (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180414850 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18053D848 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetExtensionListItemPropertyStoreForAppItem(
        struct IShellItem *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int AppID; // ebx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+28h] [rbp-18h] BYREF
  CExtensionListItem *v11; // [rsp+70h] [rbp+30h] BYREF
  struct IAppListItem *v12; // [rsp+78h] [rbp+38h] BYREF

  v11 = (CExtensionListItem *)a3;
  v10[1] = -2LL;
  *a4 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  AppID = GetAppID(a1, (unsigned __int16 **)&pv);
  if ( AppID >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    AppID = FindFirstAppItemForAppIdAndContractId((LPCWCH)pv, a2, &v12);
    if ( AppID >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v11);
      AppID = (*(__int64 (__fastcall **)(struct IAppListItem *, CExtensionListItem **))(*(_QWORD *)v12 + 24LL))(
                v12,
                &v11);
      if ( AppID >= 0 )
      {
        v10[0] = 0LL;
        AppID = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(&v11, v10);
        if ( AppID >= 0 )
          AppID = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v10[0] + 24LL))(
                    v10[0],
                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                    a4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      }
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  CoTaskMemFree(pv);
  return (unsigned int)AppID;
}
