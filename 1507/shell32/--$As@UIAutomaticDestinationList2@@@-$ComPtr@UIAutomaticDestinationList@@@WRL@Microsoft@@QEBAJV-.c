/*
 * XREFs of ??$As@UIAutomaticDestinationList2@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationList2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002D964
 * Callers:
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z @ 0x18002D3A0 (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x1805DA2DC (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationList2>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_3591a7fd_7493_483f_b376_f33ba3a70436, a2);
}
