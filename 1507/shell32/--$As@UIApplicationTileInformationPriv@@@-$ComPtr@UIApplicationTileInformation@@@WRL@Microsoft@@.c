/*
 * XREFs of ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002ADE8
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?SetOldPackageInformation@CPackageInformation@@UEAAJPEAUIPackageInformation@@@Z @ 0x1803D3680 (-SetOldPackageInformation@CPackageInformation@@UEAAJPEAUIPackageInformation@@@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z @ 0x1803D3BF0 (-UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z.c)
 *     ?_GetAppPropertyStoreIfCommit@CPackageInformation@@AEAAJPEBG_NPEAPEAUIPropertyStore@@@Z @ 0x1803D4334 (-_GetAppPropertyStoreIfCommit@CPackageInformation@@AEAAJPEBG_NPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c, a2);
}
