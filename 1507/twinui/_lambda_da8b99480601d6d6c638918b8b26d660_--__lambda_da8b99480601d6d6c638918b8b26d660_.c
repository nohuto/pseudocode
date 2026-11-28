/*
 * XREFs of _lambda_da8b99480601d6d6c638918b8b26d660_::__lambda_da8b99480601d6d6c638918b8b26d660_ @ 0x1803E85C4
 * Callers:
 *     ??$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_da8b99480601d6d6c638918b8b26d660_@@@STAThreadPool@@SAJV_lambda_da8b99480601d6d6c638918b8b26d660_@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6C4C (--$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_da8b99480601d6d6c638918b8b26d660____::_1_::dtor$0 @ 0x1803E6CF0 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationReques.c)
 *     _lambda_7907d8d14d6102bebd5dbffc0e88cda5_::__lambda_7907d8d14d6102bebd5dbffc0e88cda5_ @ 0x1803E856C (_lambda_7907d8d14d6102bebd5dbffc0e88cda5_--__lambda_7907d8d14d6102bebd5dbffc0e88cda5_.c)
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x1803E9BB0 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$4 @ 0x1803E9CFF (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$5 @ 0x1803E9D0B (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$5.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall lambda_da8b99480601d6d6c638918b8b26d660_::__lambda_da8b99480601d6d6c638918b8b26d660_(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)a1, a2);
}
