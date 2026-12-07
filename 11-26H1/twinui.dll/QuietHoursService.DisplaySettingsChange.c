/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ??1?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, int a3)
{
  char v3; // bl
  DWORD v6; // edx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  void **v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  char v21; // [rsp+5Ch] [rbp-A4h]
  int v22; // [rsp+80h] [rbp-80h] BYREF
  const char *v23; // [rsp+88h] [rbp-78h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  char v25; // [rsp+98h] [rbp-68h]
  int v26; // [rsp+A0h] [rbp-60h]
  _BYTE v27[152]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v28; // [rsp+140h] [rbp+40h]
  int v29; // [rsp+150h] [rbp+50h]
  __int64 v30; // [rsp+158h] [rbp+58h]
  int *v31; // [rsp+160h] [rbp+60h]
  volatile signed __int32 *v32; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v33[3]; // [rsp+170h] [rbp+70h] BYREF
  int v34; // [rsp+188h] [rbp+88h]
  int *v35; // [rsp+190h] [rbp+90h]
  char v36; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v3 = a3;
  v18 = a3;
  v20 = 0;
  v21 = 0;
  v25 = 0;
  v22 = 0;
  v23 = "DisplaySettingsChange";
  v24 = 0LL;
  v26 = 0;
  v28 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  v29 = 1;
  v30 = 0LL;
  v31 = &v20;
  v32 = 0LL;
  v33[0] = 0LL;
  v33[1] = &v19;
  v33[2] = 0LL;
  v34 = 0;
  v35 = &v22;
  v36 = 0;
  v19 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
  QuietHoursServiceTraceProvider::DisplaySettingsChange::StartActivity((QuietHoursServiceTraceProvider::DisplaySettingsChange *)&v19);
  if ( (v3 & 0x28) == 0 )
  {
    goto LABEL_17;
  }
  HIDWORD(v14) = 0;
  v7 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, char *))(*(_QWORD *)a2 + 48LL))(a2, (char *)&v14 + 4);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      244LL,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_4;
  }
  v10 = QuietHoursService::UnsubscribeFromOneMonitorEvents((QuietHoursService *)(a1 - 104), a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( HIDWORD(v14) )
    {
      v12 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)(a1 - 104), (IUnknown *)a2);
      v11 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          250LL,
          (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          (const char *)(unsigned int)v12);
LABEL_18:
        v19 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
        wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v19);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v33);
        wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
        wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)&v20);
        return v11;
      }
    }
LABEL_4:
    v16 = 0;
    v15 = 0;
    v17 = 0;
    v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v15);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v16);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v17);
        if ( v8 >= 0 )
        {
          LOBYTE(v14) = v15 != 0;
          BYTE1(v14) = v16 != 0;
          BYTE2(v14) = HIDWORD(v14) != 0;
          QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
            (__int64)&v19,
            (_BYTE *)&v14 + 2,
            (char *)&v14 + 1,
            (char *)&v14,
            &v17,
            &v18,
            v14);
          goto LABEL_17;
        }
        v9 = 260LL;
      }
      else
      {
        v9 = 259LL;
      }
    }
    else
    {
      v9 = 258LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v8);
LABEL_17:
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v19,
      v6);
    v11 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    246LL,
    (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
    (const char *)(unsigned int)v10);
  QuietHoursServiceTraceProvider::DisplaySettingsChange::~DisplaySettingsChange((volatile signed __int32 **)&v19);
  return v11;
}
