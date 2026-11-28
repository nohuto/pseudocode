/*
 * XREFs of _lambda_7907d8d14d6102bebd5dbffc0e88cda5_::__lambda_7907d8d14d6102bebd5dbffc0e88cda5_ @ 0x1803E856C
 * Callers:
 *     ??$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_da8b99480601d6d6c638918b8b26d660_@@@STAThreadPool@@SAJV_lambda_da8b99480601d6d6c638918b8b26d660_@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6C4C (--$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_da8b99480601d6d6c638918b8b26d660____::_1_::dtor$2 @ 0x1803E6D08 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentL_ea_1803E6D08.c)
 *     ??_E?$CTaskWrapper@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803E89D0 (--_E-$CTaskWrapper@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_7907d8d14d6102bebd5dbffc0e88cda5_::__lambda_7907d8d14d6102bebd5dbffc0e88cda5_(
        __int64 a1,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 32), a2);
  return lambda_da8b99480601d6d6c638918b8b26d660_::__lambda_da8b99480601d6d6c638918b8b26d660_(a1);
}
