/*
 * XREFs of Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea_____lambda_d01d769641b0a3ac426af1e1f82876ea__&_
 * Callers:
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___::SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea_____lambda_d01d769641b0a3ac426af1e1f82876ea____(
        volatile signed __int32 **a1,
        __int64 *a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rdi
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = *a2;
    v8[0] = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    v8[1] = a2[1];
    v6 = (volatile signed __int32 *)SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___::SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___(
                                      v4,
                                      v8);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveMonitorNotification>::Release(*a1);
    }
    *a1 = v6;
  }
  return a1;
}
