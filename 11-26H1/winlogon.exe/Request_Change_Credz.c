/*
 * XREFs of ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z
 * Callers:
 *     ?WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WluiReleaseContext
 *     WluiRequestCredentials
 *     WPP_SF_d
 */

__int64 __fastcall Request_Change_Credz(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // r14
  _BOOL8 v4; // rsi
  BOOL v5; // ebx
  BOOL IsBoundToConsole; // eax
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rax
  void *v11; // rdx
  _BYTE *v12; // rcx
  unsigned int v13; // ebx
  unsigned int v14; // eax
  unsigned int v15; // ecx
  void *v17; // [rsp+40h] [rbp-A8h] BYREF
  void *v18; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-98h] BYREF
  void *v20; // [rsp+60h] [rbp-88h]
  void *v21; // [rsp+68h] [rbp-80h]
  __int64 v22; // [rsp+70h] [rbp-78h]
  __int128 v23; // [rsp+80h] [rbp-68h] BYREF
  __int64 v24; // [rsp+90h] [rbp-58h]
  int v25; // [rsp+F0h] [rbp+8h] BYREF
  BOOL v26; // [rsp+100h] [rbp+18h] BYREF
  int v27; // [rsp+108h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  LODWORD(v4) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
  v19 = 0LL;
  v20 = 0LL;
  v5 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3);
  v26 = v5;
  if ( a2 || (IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16)), v7 = 30000, IsBoundToConsole) )
  {
    v7 = 120000;
  }
  v23 = 0LL;
  v24 = 0LL;
  ToSetTimeout(v7, (__int64)&v23);
  RecordBlackboxInfo(L"WluiRequestCredentials", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( v17 )
  {
    wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v17);
  }
  v17 = 0LL;
  if ( v18 )
  {
    wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v18);
  }
  v18 = 0LL;
  v9 = WluiRequestCredentials(2, v5, v8, 0LL, (__int64)&v19, 0LL, &v18, &v17);
  v25 = v9;
  RecordBlackboxInfo(L"WluiRequestCredentials", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  v27 = 2;
  WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
    &v27,
    &v26,
    &v25);
  if ( v18 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( v17 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  ToResetTimeout();
  if ( !v9 && DWORD2(v19) )
  {
    v9 = CGlobalStore::SetCredentials(*(HANDLE **)v3, (struct _CRED_PROV_CREDENTIAL *)&v19);
    v25 = v9;
    v10 = DWORD2(v19);
    v22 = DWORD2(v19);
    v11 = v20;
    v12 = v20;
    v21 = v20;
    while ( v10 )
    {
      *v12++ = 0;
      v21 = v12;
      v22 = --v10;
      v11 = v20;
    }
    MemoryFree(v11);
  }
  if ( v9 )
  {
    v13 = 995;
    if ( v9 == 995 )
    {
      goto LABEL_30;
    }
    if ( v9 != 1223
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_57c97c76b989318479744e17bf289154_Traceguids, v9);
    }
    v14 = WlStateMachineSetSignal(0x26u, 0LL);
    v4 = a2 != 0;
  }
  else
  {
    v15 = 37;
    if ( !DWORD2(v19) )
    {
      v15 = 46;
    }
    v14 = WlStateMachineSetSignal(v15, 0LL);
  }
  v13 = v14;
LABEL_30:
  if ( v4 )
  {
    RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&v23, 0);
      WluiReleaseContext();
      CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v23);
    }
    else
    {
      WluiReleaseContext();
    }
    RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
  return v13;
}
