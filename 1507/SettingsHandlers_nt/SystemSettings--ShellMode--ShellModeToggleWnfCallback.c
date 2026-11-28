/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x180005830
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018520 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_2c91a1e93509971ef437e83e1c4755e2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18001CD80 (--$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U-$ITypedEventHandler@PEAUIInspec.c)
 *     WPP_SF_sSS @ 0x180026CC0 (WPP_SF_sSS.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIAppListItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800BEB1C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIAppListItem@@VNil@Details@WRL@Microsoft@@@Deta.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggleWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        SystemSettings::DataModel::CSettingBase *a4)
{
  __int64 v5; // rbx
  int *Value; // rdi
  const wchar_t **v7; // rax
  const wchar_t *v8; // r8
  _QWORD *v9; // r14
  RTL_SRWLOCK *v10; // rsi
  DWORD v12; // [rsp+30h] [rbp-68h] BYREF
  int TlsValue; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v15[4]; // [rsp+50h] [rbp-48h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(a4, L"Value");
  v5 = 0LL;
  v12 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v12 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  v7 = (const wchar_t **)*((_QWORD *)a4 + 9);
  if ( v7 )
    v8 = *v7;
  else
    v8 = L"Dynamic";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_sSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"QuickActionIsActive", (__int64)v8);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v15,
    L"QuickActionIsActive");
  v9 = (_QWORD *)((char *)a4 + 104);
  v14[0] = a4;
  v10 = (RTL_SRWLOCK *)((char *)a4 + 112);
  v14[1] = v15[0];
  AcquireSRWLockExclusive(v10);
  if ( *v9 )
  {
    v5 = *v9;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppListItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(*v9);
  }
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  if ( v5 )
  {
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_2c91a1e93509971ef437e83e1c4755e2_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
      v14,
      v5,
      v9);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return 0LL;
}
