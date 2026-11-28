/*
 * XREFs of ??$As@UIShellItem@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FCA0
 * Callers:
 *     ?_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803117F0 (-_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180311C9C (-_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV-$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z.c)
 *     ?GetPackageFamilyNameDangerous@CTileItem@@UEAAPEBGXZ @ 0x180331EF0 (-GetPackageFamilyNameDangerous@CTileItem@@UEAAPEBGXZ.c)
 *     ?_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332FA0 (-_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
}
