/*
 * XREFs of ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009A440
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14003608C (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x1400409F0 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ @ 0x140052BF4 (-FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ?SerializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@PEAPEAEPEAK@Z @ 0x140064C58 (-SerializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@PEAPEAEPEAK@Z.c)
 */

__int64 __fastcall WMsgGetSwitchUserLogonInfoHandler(
        const unsigned __int16 *a1,
        void **a2,
        unsigned int *a3,
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO **a4,
        struct _RPC_ASYNC_STATE *a5,
        int *a6)
{
  unsigned int v10; // r12d
  unsigned __int8 *v11; // rsi
  CMachine *v12; // rcx
  void *v13; // r15
  __int64 v14; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v16; // rax
  int LastError; // ebx
  CMachine *v18; // rcx
  unsigned __int16 v19; // dx
  HANDLE v20; // rbx
  HANDLE v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  unsigned int *v26; // r14
  HANDLE v27; // rax
  unsigned int v29; // [rsp+40h] [rbp-20h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 *v31; // [rsp+50h] [rbp-10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    *a2 = 0LL;
    *a3 = 0;
    *a4 = 0LL;
    *a6 = 0;
  }
  v10 = 0;
  TargetHandle = 0LL;
  v11 = 0LL;
  v29 = 0;
  v31 = 0LL;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Cu, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
    v12 = WPP_GLOBAL_Control;
  }
  v13 = *(void **)(xGlobalContext + 160LL);
  v14 = *(_QWORD *)(xGlobalContext + 152LL);
  if ( !v13 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v12 = WPP_GLOBAL_Control;
  }
  if ( !v14 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    v12 = WPP_GLOBAL_Control;
  }
  if ( !v13 || !v14 )
  {
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x1000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v12 + 2), 0x7Du, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
    goto LABEL_57;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    CurrentProcess = GetCurrentProcess();
    v16 = GetCurrentProcess();
    if ( !DuplicateHandle(v16, v13, CurrentProcess, &TargetHandle, 0, 0, 2u) )
    {
      LastError = GetLastError();
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 126;
LABEL_19:
        WPP_SF_d(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, LastError);
        goto LABEL_20;
      }
      goto LABEL_20;
    }
  }
  else
  {
    v20 = GetCurrentProcess();
    v21 = GetCurrentProcess();
    if ( !DuplicateHandle(v21, v13, v20, a2, 0, 0, 2u) )
    {
      LastError = GetLastError();
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 127;
        goto LABEL_19;
      }
LABEL_20:
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0xC0070000;
      goto LABEL_58;
    }
  }
  v22 = *(_QWORD *)(v14 + 88) - (_QWORD)a1;
  do
  {
    v23 = *(const unsigned __int16 *)((char *)a1 + v22);
    v24 = *a1 - v23;
    if ( v24 )
      break;
    ++a1;
  }
  while ( v23 );
  if ( v24 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x80u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
    }
LABEL_57:
    LastError = -1073741790;
    goto LABEL_58;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    v25 = CGlobalStore::SerializeSwitchUserLogonInfo(
            (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v14,
            (struct CGlobalStore::_SWITCH_USER_LOGON_INFO **)&v31,
            &v29);
    LastError = v25;
    if ( v25 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x81u,
          (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
          v25);
      }
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0xC0070000;
      v11 = v31;
      goto LABEL_58;
    }
    v10 = v29;
    v11 = v31;
    v26 = a3;
  }
  else
  {
    v26 = a3;
    LastError = CGlobalStore::SerializeSwitchUserLogonInfo((struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v14, a4, a3);
    if ( LastError )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v19 = 130;
        goto LABEL_19;
      }
      goto LABEL_20;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    v27 = TargetHandle;
    TargetHandle = 0LL;
    *a2 = v27;
    *v26 = v10;
    *a4 = (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v11;
    v11 = 0LL;
  }
  LastError = 0;
LABEL_58:
  *a6 = LastError;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
    && *a6 )
  {
    if ( TargetHandle )
      CloseHandle(TargetHandle);
    if ( v11 )
      MemoryFree(v11);
  }
  CGlobalStore::FreeSwitchUserTokenHandle(xGlobalContext);
  CGlobalStore::FreeSwitchUserLogonInfo(xGlobalContext);
  CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400E08B0);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x83u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, *a6);
  }
  return 1LL;
}
