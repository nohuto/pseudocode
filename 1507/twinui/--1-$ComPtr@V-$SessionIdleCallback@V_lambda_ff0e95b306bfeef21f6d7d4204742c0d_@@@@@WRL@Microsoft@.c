/*
 * XREFs of ??1?$ComPtr@V?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDFD4
 * Callers:
 *     _CSingleViewShellExperience::RegisterSessionIdleDetector_::_1_::dtor$2 @ 0x18016604E (_CSingleViewShellExperience--RegisterSessionIdleDetector_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180062100 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Mi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>>::~ComPtr<SessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, volatile int *); // rdi
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v3)(v2);
  }
  return result;
}
