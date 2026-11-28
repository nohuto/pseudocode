/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18046CF40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18046DAA4 (-_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1b55bbb166593a1f49429b60cef1b03_>::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
             *(CDataTransferBrokerCallbacks **)(a1 + 16),
             *(struct IDataTransferBroker **)(a1 + 24));
  if ( (int)result < 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 296LL))(*(_QWORD *)(a1 + 32));
  return result;
}
