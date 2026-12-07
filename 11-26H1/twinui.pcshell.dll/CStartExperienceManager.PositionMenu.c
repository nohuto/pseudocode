/*
 * XREFs of ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 * Callers:
 *     ?InputHostHiding@CStartExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CStartExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$ReportWindowPosition@AEAJAEAJJJAEAE_NAEAW4PositionMenuFlags@CStartExperienceManager@@@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAE$$QEA_NAEAW4PositionMenuFlags@CStartExperienceManager@@@Z
 *     ??0?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?reset@?$shared_object@V?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::PositionMenu(__int64 a1, __int64 a2, int a3)
{
  char v3; // r14
  struct CSingleViewShellExperience *v6; // rdx
  int MonitorInformation; // edi
  DWORD v8; // edx
  Geometry::CRect *v9; // rcx
  float v10; // xmm0_4
  int v12; // eax
  unsigned int v13; // ebx
  LONG v14; // r8d
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  LONG v18; // [rsp+54h] [rbp-ACh] BYREF
  struct tagRECT v19; // [rsp+58h] [rbp-A8h] BYREF
  int Buffer; // [rsp+68h] [rbp-98h] BYREF
  __int16 v21; // [rsp+6Ch] [rbp-94h]
  __int16 v22; // [rsp+6Eh] [rbp-92h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  void **v26; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[272]; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v28; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v29[48]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v3 = a3;
  v16 = a3;
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v26);
  v26 = &StartMenuExperienceTelemetry::StartMenuReposition::`vftable';
  StartMenuExperienceTelemetry::StartMenuReposition::StartActivity((StartMenuExperienceTelemetry::StartMenuReposition *)&v26);
  v19 = 0LL;
  HIDWORD(v15) = 0;
  LOBYTE(v15) = 0;
  MonitorInformation = CStartExperienceManager::GetMonitorInformation(
                         (CStartExperienceManager *)a1,
                         v6,
                         &v19,
                         (enum EDGEUI_TRAYSTUCKPLACE *)((char *)&v15 + 4),
                         (bool *)&v15,
                         0LL);
  if ( MonitorInformation < 0 )
  {
    goto LABEL_9;
  }
  LOBYTE(v15) = 1;
  v17 = v19.bottom - v19.top;
  v18 = v19.right - v19.left;
  StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,bool,enum CStartExperienceManager::PositionMenuFlags &>(
    (__int64)&v26,
    &v19,
    &v19.top,
    &v18,
    &v17,
    (unsigned __int8 *)(a2 + 52),
    (unsigned __int8 *)&v15,
    &v16,
    v15);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)(a1 + 752)) || !Geometry::CRect::Intersects(v9, &v19) )
  {
    *(_DWORD *)(a1 + 744) = *(_DWORD *)(a2 + 44);
  }
  else
  {
    *(_DWORD *)(a1 + 744) = *(_DWORD *)(a2 + 44);
    v8 = *(_DWORD *)(a1 + 756);
    v14 = (int)*(float *)(a2 + 48) - (v19.bottom - v8);
    v10 = FLOAT_306_0;
    if ( *(float *)(a2 + 48) < 306.0 )
    {
LABEL_14:
      v19.bottom -= 306;
      goto LABEL_5;
    }
    if ( (int)*(float *)(a2 + 48) >= *(_DWORD *)(a1 + 756) - v19.top )
    {
      if ( v14 >= 306 )
      {
        v19.bottom = *(_DWORD *)(a1 + 756);
        v10 = (float)v14;
        goto LABEL_5;
      }
      goto LABEL_14;
    }
    v19.bottom = *(_DWORD *)(a1 + 756);
  }
  v10 = *(float *)(a2 + 48);
LABEL_5:
  *(float *)(a1 + 748) = v10;
  if ( *(_QWORD *)(a2 + 24)
    && (v12 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)(a2 + 80) + 96LL))(
                *(_QWORD *)(a2 + 80),
                &v19),
        v13 = v12,
        v12 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      525LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1205LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v13);
    MonitorInformation = v13;
  }
  else
  {
    if ( (v3 & 1) != 0 )
    {
      Buffer = 4;
      v21 = WORD2(v15);
      v22 = 0;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, &Buffer, 0x20u, 0LL);
    }
    wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v26, v8);
    MonitorInformation = 0;
  }
LABEL_9:
  v26 = &StartMenuExperienceTelemetry::StartMenuReposition::`vftable';
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
  wil::details::shared_object<wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
  return (unsigned int)MonitorInformation;
}
