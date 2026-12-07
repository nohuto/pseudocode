/*
 * XREFs of DxgkDisplayOnOff
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDisplayOnOff(struct _LUID *a1, unsigned int a2, char a3, char a4)
{
  __int64 v4; // r13
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DXGDEVICE *v8; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  DXGSESSIONDATA *v15; // r15
  unsigned int CurrentProcessSessionId; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // zf
  _KPROCESS *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  DXGPROCESS *Current; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v33; // eax
  __int64 v34; // rdi
  bool v35; // r12
  __int64 v36; // rcx
  __int64 v37; // r8
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r14
  struct DXGFASTMUTEX *v43; // rbx
  __int64 v44; // r12
  __int64 v45; // rdi
  __int64 v46; // r15
  unsigned int *v47; // r13
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v49; // rbx
  __int64 v50; // r9
  int v51; // eax
  __int64 v52; // rbx
  int v53; // eax
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // [rsp+20h] [rbp-E0h]
  __int64 v59; // [rsp+20h] [rbp-E0h]
  __int64 HighPart; // [rsp+28h] [rbp-D8h]
  __int64 v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+28h] [rbp-D8h]
  __int64 v63; // [rsp+28h] [rbp-D8h]
  __int64 LowPart; // [rsp+30h] [rbp-D0h]
  __int64 v65; // [rsp+30h] [rbp-D0h]
  _BYTE v68[8]; // [rsp+58h] [rbp-A8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v69; // [rsp+60h] [rbp-A0h] BYREF
  int v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 v71; // [rsp+70h] [rbp-90h]
  char v72; // [rsp+78h] [rbp-88h]
  struct DXGDEVICE *v73; // [rsp+80h] [rbp-80h] BYREF
  BOOL v74; // [rsp+88h] [rbp-78h]
  __int64 v75; // [rsp+90h] [rbp-70h] BYREF
  char v76; // [rsp+98h] [rbp-68h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v77; // [rsp+A0h] [rbp-60h]
  struct DXGFASTMUTEX *v78; // [rsp+A8h] [rbp-58h]
  GUID ActivityId; // [rsp+B0h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-40h] BYREF
  char v81; // [rsp+F0h] [rbp-10h]
  _BYTE v82[8]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v83[64]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v84[88]; // [rsp+148h] [rbp+48h] BYREF

  v4 = a2;
  v68[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 53LL, 0LL, (__int64)&v69, (__int64)v68);
  v77 = v69;
  v70 = -1;
  v71 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v72 = 1;
    v70 = 2183;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerEnter, v7, 2183);
    }
  }
  else
  {
    v72 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v70, 2183);
  v81 = 0;
  v8 = 0LL;
  v73 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v15 = SessionData;
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v12, v11, v13, v14);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 10667;
    v21 = PsGetCurrentProcessSessionId(v18, v17, v19, v20);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v21,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_7:
    if ( v81 )
    {
      KeUnstackDetachProcess(&ApcState);
      v81 = 0;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
    if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v70);
    }
    v24 = v68[0] == 0;
LABEL_46:
    if ( !v24 )
    {
      DisplayScenarioContextDissociate((__int64)&v69);
    }
    return 3221225485LL;
  }
  v25 = (_KPROCESS *)*((_QWORD *)SessionData + 2332);
  if ( (_KPROCESS *)PsGetCurrentProcess(v12, v11) != v25 )
  {
    KeStackAttachProcess(v25, &ApcState);
    v81 = 1;
  }
  Current = DXGPROCESS::GetCurrent(v27, v26);
  v29 = (__int64)Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10684;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get current DXGPROCESS",
      10684LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_7;
  }
  if ( DXGPROCESS::IsRemoteConnection(Current) )
  {
    WdLogSingleEntry1(2LL, v29);
    WdLogGlobalForLineNumber = 10696;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkDisplayOnOff is not called from console session (Current DXGPROCESS 0x%I64x).",
      v29,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v81 )
    {
      KeUnstackDetachProcess(&ApcState);
      v81 = 0;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
    if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v70);
    }
    if ( v68[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v69);
    }
    return 3221225506LL;
  }
  v33 = DxgkAcquireSessionModeChangeLock(1);
  v34 = v33;
  v35 = v33 >= 0;
  v74 = v33 >= 0;
  if ( v33 < 0 )
  {
    WdLogSingleEntry1(2LL, v33);
    WdLogGlobalForLineNumber = 10710;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      v34,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v35 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v81 )
    {
      KeUnstackDetachProcess(&ApcState);
      v81 = 0;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
    if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v70);
    }
    if ( v68[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v69);
    }
    return (unsigned int)v34;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(v15, a1, v4);
  if ( !SessionViewFromSource )
  {
    WdLogSingleEntry3(2LL, v4, a1->HighPart, a1->LowPart);
    LowPart = a1->LowPart;
    HighPart = a1->HighPart;
    WdLogGlobalForLineNumber = 10726;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find session view from caller specified VidPn source 0x%I64x on Adapter 0x%I64x%08I64x.",
      v4,
      HighPart,
      LowPart,
      0LL,
      0LL);
    if ( v35 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v81 )
    {
      KeUnstackDetachProcess(&ApcState);
      v81 = 0;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
    if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v70);
    }
    v24 = v68[0] == 0;
    goto LABEL_46;
  }
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
  if ( !PrimaryDisplaySource )
  {
    goto LABEL_80;
  }
  v43 = (struct DXGFASTMUTEX *)(v29 + 360);
  v78 = v43;
  v44 = v41 + 48;
  do
  {
    v45 = *((unsigned int *)PrimaryDisplaySource + 4);
    v46 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
    if ( v8 )
    {
      DxgkDestroyCddDeviceAndContextForCurrentSession((struct _LUID *)(v46 + 412), v8);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v8 + 2), v8);
      }
      v73 = 0LL;
    }
    v47 = (unsigned int *)(v46 + 412);
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v46 + 412),
                                             &v73,
                                             0LL,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      v49 = CddDeviceAndContextForCurrentSession;
      WdLogSingleEntry3(2LL, *(int *)(v46 + 416), *v47, CddDeviceAndContextForCurrentSession);
      v61 = *v47;
      v58 = *(int *)(v46 + 416);
      WdLogGlobalForLineNumber = 10783;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Fail to get CDD device on DXGADAPTER 0x%I64x%08I64x (Status = 0x%I64x).",
        v58,
        v61,
        v49,
        0LL,
        0LL);
LABEL_75:
      v8 = 0LL;
      v73 = 0LL;
      goto LABEL_76;
    }
    v8 = v73;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v75, v73);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&ActivityId, v43, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&ActivityId);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v82, (__int64)v8, 1, v50, 0);
    v51 = COREDEVICEACCESS::AcquireExclusive((__int64)v82, 2);
    if ( v51 == -1073741130 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v82);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&ActivityId);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v75);
      goto LABEL_78;
    }
    if ( v51 >= 0 )
    {
      if ( a3 )
      {
        if ( a4 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v46 + 3232)) )
        {
          ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(
            *(PERESOURCE ***)(v46 + 3232),
            *((struct ADAPTER_RENDER **)v8 + 2));
        }
        if ( (int)DmmEnablePathsFromVidPnSource(v8, v45, a4, (struct COREDEVICEACCESS *)v82, v77) >= 0 )
        {
          v53 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(*(ADAPTER_DISPLAY **)(v46 + 3232), v45);
          if ( v53 < 0 )
          {
            v54 = v53;
            WdLogSingleEntry4(2LL, v45, *(int *)(v46 + 416), *v47, v53);
            v65 = *v47;
            v63 = *(int *)(v46 + 416);
            WdLogGlobalForLineNumber = 10912;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in restoring copy protection on VidPnSourceId 0x%I64x on adapter 0x%I64x%08I64x (status = 0x%I64x)",
              v45,
              v63,
              v65,
              v54,
              0LL);
          }
        }
      }
      else
      {
        DmmDisablePathsFromVidPnSource(v8, v45);
      }
    }
    else
    {
      v52 = v51;
      WdLogSingleEntry3(2LL, *(int *)(v46 + 416), *v47, v51);
      v62 = *v47;
      v59 = *(int *)(v46 + 416);
      WdLogGlobalForLineNumber = 10856;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire device lock on adapter 0x%I64x%08I64x (Status = 0x%I64x)",
        v59,
        v62,
        v52,
        0LL,
        0LL);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v84);
    COREACCESS::~COREACCESS((COREACCESS *)v83);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&ActivityId);
    if ( v76 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v75 + 136));
      KeLeaveCriticalRegion();
      v76 = 0;
    }
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v8 + 2), v8);
      }
      goto LABEL_75;
    }
LABEL_76:
    v55 = *((_QWORD *)PrimaryDisplaySource + 7);
    PrimaryDisplaySource = 0LL;
    if ( v55 != v44 )
    {
      PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v55 - 56);
    }
LABEL_78:
    v43 = v78;
  }
  while ( PrimaryDisplaySource );
  v35 = v74;
LABEL_80:
  if ( v35 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  if ( v81 )
  {
    KeUnstackDetachProcess(&ApcState);
    v81 = 0;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
  if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v56, &EventProfilerExit, v57, v70);
  }
  if ( v68[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v69);
  }
  return 0LL;
}
