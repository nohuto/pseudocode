/*
 * XREFs of ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1802F34F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1802F3B4C (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICond.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1802F70E8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::RetrieveQuickLinks(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  CDataTransferBrokerCallbacks *v4; // rcx
  int Targets; // ebx
  struct ICondition *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Targets = CDataTransferBrokerCallbacks::_CreateFilterCondition(v4, a2, &v7);
  if ( Targets >= 0 )
    Targets = CQuickSharingTargetList::QueryTargets((CDataTransferBrokerCallbacks *)((char *)this + 216), v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)Targets;
}
