/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WluiAbort
 *     WPP_SF_
 *     WPP_SF_q
 */

void __fastcall WLGeneric_Request_Logon_Credz_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rdi
  struct _WLSM_GLOBAL_CONTEXT *v3; // rbx
  _TP_TIMER *v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  *((_DWORD *)a1 + 6) = 0;
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WaitForSingleObject(v2, 0) == 258 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x50u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v2);
    }
    do
    {
      if ( !v3 || !IsNoLogonUIMode(v3) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v4, 0);
          WluiAbort();
          CallWithHangTimeout::~CallWithHangTimeout(v4);
        }
        else
        {
          WluiAbort();
        }
      }
    }
    while ( WaitForSingleObject(v2, 0x1F4u) == 258 );
  }
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Stop) )
    {
      EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Stop, 0, 0LL);
    }
  }
}
