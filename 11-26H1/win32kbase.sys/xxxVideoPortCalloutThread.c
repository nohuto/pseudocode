/*
 * XREFs of xxxVideoPortCalloutThread
 * Callers:
 *     xxxCreateSystemThreads
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444444@Z
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?ReevaluateDDA@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateMPOCapabilities@CConnection@DirectComposition@@QEAAJXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     ApiSetEditionRecalcControl
 *     DCompositionEnableHwProtectionTeardown
 *     DCompositionForceRender
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvDxgkLogCodePointPacket
 *     DrvDxgkWriteDiagEntry
 *     DrvProcessDxgkDisplayCallout
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     GreIncrementDisplaySettingsUniqueness
 *     InitSystemThread
 *     IsRemoteConnection
 *     IsSetPointerSupported
 *     IsxxxDwmStopRedirectionSupported
 *     IsxxxRestoreCsrssThreadDesktopSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     IsxxxUserResetDisplayDeviceSupported
 *     IszzzUpdateCursorImageSupported
 *     McTemplateK0dq_EtwWriteTransfer
 *     memset
 *     PostWinlogonMessage
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     SetPointer
 *     UpdateExternalMonitorConnectedStatus
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserDisableRecalc
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxDwmControl
 *     xxxResetDisplayDevice
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxUserResetDisplayDevice
 *     zzzUpdateCursorImage
 */

void __fastcall xxxVideoPortCalloutThread(PRKEVENT *a1)
{
  struct _VIDEO_WIN32K_CALLBACKS_PARAMS *v1; // rdi
  _LIST_ENTRY *Blink; // rbx
  LONG inited; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int CalloutType; // r9d
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v10; // rsi
  _QWORD *UserSessionState; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  VIDEO_WIN32K_CALLBACKS_PARAMS_TYPE v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  VIDEO_WIN32K_CALLBACKS_PARAMS_TYPE v23; // eax
  __int64 v24; // rcx
  int v25; // ebx
  int CurrentProcessSessionId; // eax
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rcx
  int (*v52)(void); // rax
  __int64 v53; // rcx
  void (*v54)(void); // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // ecx
  __int64 v59; // rcx
  _OWORD *Param; // rax
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  DirectComposition::CConnection *DefaultConnection; // rax
  DirectComposition::CConnection *v65; // rbx
  DirectComposition::CConnection *v66; // rax
  PCSID ExplicitScope; // [rsp+20h] [rbp-F0h]
  unsigned __int8 v68[8]; // [rsp+90h] [rbp-80h] BYREF
  int v69; // [rsp+98h] [rbp-78h] BYREF
  int v70; // [rsp+9Ch] [rbp-74h] BYREF
  int v71; // [rsp+A0h] [rbp-70h] BYREF
  int v72; // [rsp+A4h] [rbp-6Ch] BYREF
  int v73; // [rsp+A8h] [rbp-68h] BYREF
  int v74; // [rsp+ACh] [rbp-64h] BYREF
  int v75; // [rsp+B0h] [rbp-60h] BYREF
  int v76; // [rsp+B4h] [rbp-5Ch] BYREF
  int v77; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+BCh] [rbp-54h] BYREF
  _QWORD v79[2]; // [rsp+C8h] [rbp-48h] BYREF
  _BYTE v80[8]; // [rsp+D8h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v81; // [rsp+E0h] [rbp-30h]
  _OWORD v82[6]; // [rsp+F0h] [rbp-20h] BYREF

  v1 = (struct _VIDEO_WIN32K_CALLBACKS_PARAMS *)*a1;
  Blink = (*a1)->Header.WaitListHead.Blink;
  (*a1)->Header.WaitListHead.Blink = Blink->Flink;
  inited = InitSystemThread(0LL);
  CalloutType = v1->CalloutType;
  v1->Status = inited;
  LOBYTE(v69) = Microsoft_Windows_Win32kEnableBits & 8;
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(ExplicitScope) = inited;
    LOBYTE(v5) = Microsoft_Windows_Win32kEnableBits & 8;
    McTemplateK0dq_EtwWriteTransfer(v5, &StartVideoPortCalloutThread, v6, CalloutType, (__int64)ExplicitScope);
  }
  CDisplayScenarioContextScope::CDisplayScenarioContextScope(
    (CDisplayScenarioContextScope *)v80,
    (struct CDisplayScenarioContextCarrier *)&Blink->Blink);
  v10 = v81;
  if ( v1->Status >= 0 )
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(v9, v8);
    v12 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            UserSessionState,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v12;
    if ( v12 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v12) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v13, v15);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
    if ( v1->CalloutType == VideoPnpNotifyCallout )
    {
      *(_BYTE *)(W32GetUserGdiSessionState(v14) + 20) = 1;
    }
    v16 = v1->CalloutType;
    if ( v1->CalloutType == VideoDxgkDisplaySwitchCallout
      || v16 == VideoDxgkFindAdapterTdrCallout
      || (LOBYTE(v14) = 0, v16 == VideoPnpNotifyCallout) )
    {
      LOBYTE(v14) = 1;
    }
    LOBYTE(v13) = v1->CalloutType == VideoPnpNotifyCallout;
    xxxWaitForVideoPortCalloutReady(v14, v13, v10);
    if ( (unsigned int)IsRemoteConnection(v17) )
    {
      if ( !(unsigned int)UserRemoteConnectedSessionUsingWddm(v19, v18, v20) )
      {
        v23 = v1->CalloutType;
        if ( v1->CalloutType != VideoPnpNotifyCallout
          && v23 != VideoDxgkFindAdapterTdrCallout
          && v23 != VideoDesktopDuplicationChange )
        {
          goto LABEL_18;
        }
      }
    }
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v19) + 36) )
    {
      v25 = *(unsigned __int16 *)(W32GetUserSessionState(v24, v21) + 70120);
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
      DrvDxgkLogCodePointPacket(107LL, v1->CalloutType, CurrentProcessSessionId, v25);
    }
    v19 = (unsigned int)v1->CalloutType;
    if ( (int)v19 > 13 )
    {
      v56 = (unsigned int)(v19 - 14);
      if ( (_DWORD)v56 )
      {
        v57 = (unsigned int)(v56 - 1);
        if ( (_DWORD)v57 )
        {
          v58 = v57 - 1;
          if ( v58 )
          {
            v59 = (unsigned int)(v58 - 1);
            if ( (_DWORD)v59 )
            {
              v19 = (unsigned int)(v59 - 1);
              if ( !(_DWORD)v19 )
              {
                memset(v82, 0, sizeof(v82));
                Param = (_OWORD *)v1->Param;
                if ( Param )
                {
                  v82[0] = *Param;
                  v82[1] = Param[1];
                  v82[2] = Param[2];
                  v82[3] = Param[3];
                  v82[4] = Param[4];
                  v82[5] = Param[5];
                }
                *((_QWORD *)&v82[4] + 1) = -1LL;
                ApiSetEditionRecalcControl(
                  0LL,
                  (__int64)&v82[4] + 8,
                  (__int64)&v82[4] + 12,
                  (__int64)&v82[5],
                  (__int64)&v82[5] + 4);
                v82[0] = 0x600000003CuLL;
                memset(&v82[1], 0, 28);
                DrvDxgkWriteDiagEntry((__int64)v82);
                if ( (unsigned int)dword_1402ABE78 > 5 && tlgKeywordOn((__int64)&dword_1402ABE78, 0x400000000002LL) )
                {
                  *(_DWORD *)&v68[4] = W32GetCurrentWin32kSessionId();
                  v70 = DWORD1(v82[5]);
                  v71 = v82[5];
                  v72 = HIDWORD(v82[4]);
                  v73 = DWORD2(v82[4]);
                  v74 = DWORD1(v82[4]);
                  v75 = v82[4];
                  v76 = HIDWORD(v82[3]);
                  v77 = DWORD2(v82[3]);
                  v78 = *(_QWORD *)&v82[3];
                  v69 = 1;
                  v79[0] = 16779264LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v61,
                    byte_140284577,
                    v62,
                    v63,
                    (__int64)v79,
                    (__int64)&v69,
                    (__int64)&v78 + 4,
                    (__int64)&v78,
                    (__int64)&v77,
                    (__int64)&v76,
                    (__int64)&v75,
                    (__int64)&v74,
                    (__int64)&v73,
                    (__int64)&v72,
                    (__int64)&v71,
                    (__int64)&v70,
                    (__int64)&v68[4]);
                }
                goto LABEL_91;
              }
              if ( (_DWORD)v19 != 1 )
              {
                goto LABEL_18;
              }
              UserDisableRecalc(2);
            }
            else
            {
              DCompositionForceRender(v59);
            }
          }
          else
          {
            xxxDisplayDiagBlackScreenDetected(8u, v1->Param & 1, (v1->Param & 2) != 0, 0LL, 0LL);
          }
LABEL_91:
          v1->Status = 0;
          goto LABEL_97;
        }
        DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v57);
        v65 = DefaultConnection;
        if ( !DefaultConnection )
        {
          goto LABEL_97;
        }
        DirectComposition::CConnection::ReevaluateDDA(DefaultConnection);
      }
      else
      {
        v66 = DirectComposition::CConnection::GetDefaultConnection(v56);
        v65 = v66;
        if ( !v66 )
        {
          goto LABEL_97;
        }
        DirectComposition::CConnection::ReevaluateMPOCapabilities(v66);
      }
      DirectComposition::CConnection::Release(v65);
      goto LABEL_97;
    }
    if ( (_DWORD)v19 == 13 )
    {
      if ( (int)IsSetPointerSupported(v19) >= 0 && (int)IszzzUpdateCursorImageSupported(v19) >= 0 )
      {
        SetPointer(1LL);
        zzzUpdateCursorImage(v55);
      }
      goto LABEL_91;
    }
    v21 = (unsigned int)(v19 - 4);
    if ( (_DWORD)v19 != 4 )
    {
      if ( (_DWORD)v19 == 7 )
      {
        v1->Status = Win32kPnpNotify(v1, v10);
        goto LABEL_97;
      }
      if ( (_DWORD)v19 == 8 )
      {
        v79[1] = 0LL;
        v79[0] = 0LL;
        if ( (int)IsxxxSetCsrssThreadDesktopSupported(v19) < 0
          || (v27 = *(_QWORD *)(W32GetUserGdiSessionState(v19) + 40), PsGetCurrentProcess(v29, v28) != v27)
          || *(_QWORD *)(W32GetUserSessionState(v19, v21) + 20312)
          && (v30 = W32GetUserSessionState(v19, v21),
              (int)xxxSetCsrssThreadDesktop(*(_QWORD *)(v30 + 20312), (__int64)v79) >= 0) )
        {
          v68[0] = 1;
          do
          {
            v68[1] = 0;
            v68[2] = 0;
            v68[3] = 0;
            v31 = W32GetUserSessionState(v19, v21);
            if ( (int)DrvProcessDxgkDisplayCallout(
                        *(struct tagDESKTOP **)(v31 + 20312),
                        &v68[1],
                        (bool *)&v68[2],
                        (bool *)&v68[3],
                        v68) < 0 )
            {
              v68[0] = 0;
            }
            else
            {
              if ( v68[1] )
              {
                LOBYTE(v19) = 1;
                GreIncrementDisplaySettingsUniqueness(v19);
                *(_DWORD *)&v68[4] = 0;
                v35 = W32GetUserSessionState(v34, v33);
                xxxResetDisplayDevice(*(_QWORD *)(v35 + 20312), &v68[4], 0LL);
              }
              else if ( v68[2] )
              {
                v36 = W32GetUserSessionState(v19, v21);
                CInputConfig::zzzOnDisplayStateChange(*(CInputConfig **)(v36 + 19824), v37, v38);
              }
              if ( v68[3] )
              {
                PostWinlogonMessage(1027LL, 0LL, v32);
              }
            }
          }
          while ( !v68[0] );
          v1->Status = 0;
          if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
            && (unsigned int)UserIsWddmConnectedSession(v40, v39, v41) )
          {
            UpdateExternalMonitorConnectedStatus(0);
          }
          if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v40) >= 0 )
          {
            v42 = *(_QWORD *)(W32GetUserGdiSessionState(v19) + 40);
            if ( PsGetCurrentProcess(v44, v43) == v42 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)v79);
            }
          }
        }
        goto LABEL_97;
      }
      v21 = (unsigned int)(v19 - 10);
      if ( (_DWORD)v19 != 10 )
      {
        v21 = (unsigned int)(v19 - 11);
        if ( (_DWORD)v19 == 11 )
        {
          DCompositionEnableHwProtectionTeardown(LODWORD(v1->Param));
          goto LABEL_97;
        }
        if ( (_DWORD)v19 == 12 )
        {
          if ( (int)IsxxxUserResetDisplayDeviceSupported(v19) >= 0 )
          {
            xxxUserResetDisplayDevice(v19);
          }
          goto LABEL_91;
        }
LABEL_18:
        v1->Status = -1073741823;
LABEL_97:
        if ( v1->CalloutType == VideoPnpNotifyCallout )
        {
          *(_BYTE *)(W32GetUserGdiSessionState(v19) + 20) = 0;
        }
        UserSessionSwitchLeaveCritWithNonPaged(v19, v21, v22);
        goto LABEL_100;
      }
    }
    if ( (_DWORD)v19 != 10 )
    {
      if ( v1->Param )
      {
LABEL_56:
        if ( v1->CalloutType == VideoDxgkFindAdapterTdrCallout || v1->Param )
        {
          if ( (unsigned int)UserIsWddmConnectedSession(v19, v21, v22) )
          {
            SafeEnableMDEV(1LL, v45, v47);
          }
          if ( (int)IsxxxDwmStopRedirectionSupported(v46) >= 0 )
          {
            v50 = 1038LL;
            if ( v1->CalloutType != VideoDxgkFindAdapterTdrCallout )
            {
              v50 = 1035LL;
            }
            xxxDwmControl(v50, 0LL, v49);
          }
          if ( (int)IsxxxUserResetDisplayDeviceSupported(v48) >= 0 )
          {
            xxxUserResetDisplayDevice(v51);
          }
          v52 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 48) + 2136LL);
          if ( v52 )
          {
            if ( v52() >= 0 )
            {
              v54 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v53) + 48) + 2144LL);
              if ( v54 )
              {
                v54();
              }
            }
          }
          ZwUpdateWnfStateData(&WNF_DXGK_ADAPTER_TDR_NOTIFICATION, 0LL, 0, 0LL, 0LL, 0, 0);
        }
        goto LABEL_91;
      }
      if ( (int)IsxxxDwmStopRedirectionSupported(v19) >= 0 )
      {
        xxxDwmControl(1034LL, 0LL, v22);
      }
    }
    if ( (unsigned int)UserIsWddmConnectedSession(v19, v21, v22) )
    {
      SafeDisableMDEV(1LL, v21, v22);
    }
    goto LABEL_56;
  }
LABEL_100:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(ExplicitScope) = v1->Status;
    McTemplateK0dq_EtwWriteTransfer(
      v9,
      &StopVideoPortCalloutThread,
      (unsigned int)ExplicitScope,
      v1->CalloutType,
      (__int64)ExplicitScope);
  }
  KeSetEvent(a1[1], 1, 0);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v80);
}
