/*
 * XREFs of ??$As@UIPropertyStore@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FC4C
 * Callers:
 *     ?_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ @ 0x1803117F0 (-_CreateMrtResources@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180311C9C (-_PackageFullNameFromPunk@CAppSpaceXMLParser@@CAJV-$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAPEAG@Z.c)
 *     ?_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803328AC (-_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332FA0 (-_InitializeDisplayName@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IPropertyStore>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
}
