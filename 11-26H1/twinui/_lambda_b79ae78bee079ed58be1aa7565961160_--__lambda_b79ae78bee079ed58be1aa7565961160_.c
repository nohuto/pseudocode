/*
 * XREFs of _lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_ @ 0x18029F5E0
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18029E468 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::_CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18029F6D8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___--_CTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 4);
  return lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(a1);
}
