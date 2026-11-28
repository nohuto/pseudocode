/*
 * XREFs of ??$As@UINamedPropertyStore@@@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E7774
 * Callers:
 *     ?GetNameAt@CExtrinsicPropertyStore@@UEAAJKPEAPEAG@Z @ 0x1803BE770 (-GetNameAt@CExtrinsicPropertyStore@@UEAAJKPEAPEAG@Z.c)
 *     ?GetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803BE830 (-GetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z @ 0x1803BEA80 (-SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPropertyStore>::As<INamedPropertyStore>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
           a2);
}
