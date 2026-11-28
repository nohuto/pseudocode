/*
 * XREFs of ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x18001C004
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18001B7E0 (-Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x180370EB0 (-Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StartActivity@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ @ 0x18001CF7C (-StartActivity@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180061CD4 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z @ 0x180073A00 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073CC8 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18025B888 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall XamlLauncherState::BeginCortanaTelemetryTimeout(_TP_TIMER **pv)
{
  struct OneStartTelemetry *v2; // rax
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  _TP_TIMER *v5; // r14
  PTP_TIMER v6; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *v8; // rcx
  _FILETIME pftDueTime; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v10[40]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v11[40]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v12[40]; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+420h] [rbp+318h]

  if ( !pv[115] )
  {
    v2 = OneStartTelemetry::Instance();
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
      v10,
      *((_QWORD *)v2 + 1),
      "CortanaLauncherInvokeActivity");
    v10[0] = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
    OneStartTelemetry::CortanaLauncherInvokeActivity::StartActivity((OneStartTelemetry::CortanaLauncherInvokeActivity *)v10);
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_68693cfcaca877f557ff1338956e9e41_::_helper_func_cdecl_, pv, 0LL);
    v5 = pv[115];
    v6 = ThreadpoolTimer;
    if ( v5 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<0>::Destroy(v5);
      SetLastError(LastError);
    }
    pv[115] = v6;
    if ( !v6 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x3DC,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        v4);
    v8 = pv[115];
    if ( v8 )
    {
      pftDueTime = (_FILETIME)(-10000000LL * *((unsigned int *)pv + 15));
      SetThreadpoolTimer(v8, &pftDueTime, 0, 0x3E8u);
    }
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(v11, v10, 0LL);
    v11[0] = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(v12, pv + 72);
    v12[0] = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
    wil::ActivityBase<1,70368744177664,5>::operator=(pv + 72, v11);
    v12[0] = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy(v12);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(v12);
    v11[0] = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy(v11);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(v11);
    v10[0] = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy(v10);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(v10);
  }
}
