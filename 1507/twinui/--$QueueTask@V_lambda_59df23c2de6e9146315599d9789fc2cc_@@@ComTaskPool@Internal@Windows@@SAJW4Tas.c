/*
 * XREFs of ??$QueueTask@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_59df23c2de6e9146315599d9789fc2cc_@@@Z @ 0x1803E6EBC
 * Callers:
 *     ??$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@@STAThreadPool@@SAJV_lambda_bb2fa9af0ab5f23e45624d1b8d1c16aa_@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1803E6D1C (--$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_bb2f.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_59df23c2de6e9146315599d9789fc2cc_@@@Z @ 0x1803E7500 (--$WrapWithTask@V_lambda_59df23c2de6e9146315599d9789fc2cc_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_59df23c2de6e9146315599d9789fc2cc_>()
{
  IUnknown *v0; // rbx
  DWORD CurrentThreadId; // eax
  volatile int *v2; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_59df23c2de6e9146315599d9789fc2cc_>(&v4);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v0) = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v0, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v4, v2);
  return (unsigned int)v0;
}
