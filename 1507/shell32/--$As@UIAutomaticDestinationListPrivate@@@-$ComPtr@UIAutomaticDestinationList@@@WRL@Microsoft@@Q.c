/*
 * XREFs of ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002D9B8
 * Callers:
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z @ 0x18002D3A0 (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z.c)
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x18002D8C0 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x180580358 (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_4e7d2c69_8293_434f_b8ff_3ced373fe9cd, a2);
}
