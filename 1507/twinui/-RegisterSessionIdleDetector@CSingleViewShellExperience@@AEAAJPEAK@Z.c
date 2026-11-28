/*
 * XREFs of ?RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x1800E1CB0
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800E1F6C (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180062100 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Mi.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@AEAAJH@Z @ 0x18006D6A0 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@AEAAJH@Z.c)
 *     ??$MakeSessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@@WRL@Microsoft@@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@Z @ 0x1800E2F70 (--$MakeSessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@YA-AV-$ComPtr@V-$Sessio.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::RegisterSessionIdleDetector(
        CSingleViewShellExperience *this,
        unsigned int *a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v4; // rbx
  __int64 v5; // r14
  _QWORD *SessionIdle; // rax
  volatile int *v7; // rdx
  int v8; // ebx
  __int64 v9; // r14
  __int64 (__fastcall *v10)(__int64, volatile int *); // rdi
  int v11; // eax
  _QWORD v13[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v17; // [rsp+88h] [rbp+48h] BYREF

  v4 = (Microsoft::WRL::Details::WeakReferenceImpl *)*((_QWORD *)this + 12);
  v17 = v4;
  if ( v4 )
    (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *((_QWORD *)this + 14);
  v13[0] = v4;
  if ( v4 )
    (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v4 + 8LL))(v4);
  v13[1] = this;
  SessionIdle = (_QWORD *)MakeSessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>(&v16, v13);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 32LL))(v5, *SessionIdle, a2);
  v9 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v9,
        v7);
    else
      ((void (__fastcall *)(__int64))v10)(v9);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14), &v15);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAC,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v11);
    else
      CSingleViewShellExperience::OnSessionIdleStateChanged(this, v15);
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v17);
  return (unsigned int)v8;
}
