/*
 * XREFs of _lambda_6db484f372502f0b16464aa710b14814_::__lambda_6db484f372502f0b16464aa710b14814_ @ 0x1803EE004
 * Callers:
 *     ??$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_effe55b5da38c76ba00e8a8fecbabe17_@@@STAThreadPool@@SAJV_lambda_effe55b5da38c76ba00e8a8fecbabe17_@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803ECA98 (--$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambd.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_effe55b5da38c76ba00e8a8fecbabe17____::_1_::dtor$2 @ 0x1803ECB54 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFi_ea_1803ECB54.c)
 *     ??_G?$CTaskWrapper@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803EE2B0 (--_G-$CTaskWrapper@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_6db484f372502f0b16464aa710b14814_::__lambda_6db484f372502f0b16464aa710b14814_(
        __int64 a1,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)(a1 + 32), a2);
  return lambda_effe55b5da38c76ba00e8a8fecbabe17_::__lambda_effe55b5da38c76ba00e8a8fecbabe17_(a1);
}
