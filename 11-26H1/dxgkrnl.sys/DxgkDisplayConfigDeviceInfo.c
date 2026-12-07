/*
 * XREFs of DxgkDisplayConfigDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RequiresAdapterCoreAccessExclusive@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?RequiresAdapterCoreAccessShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?RequiresAdapterReference@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?RequiresSessionModeChangeLockShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDisplayConfigDeviceInfo(char a1, struct _LUID *a2)
{
  char v2; // r15
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v7; // r13
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v8; // edx
  LONG HighPart; // edi
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v10; // edx
  DispConfigTypes *v11; // rcx
  __int64 v12; // rsi
  bool v13; // di
  __int64 v14; // rcx
  int v15; // eax
  bool v16; // zf
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  bool v20; // zf
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  DXGGLOBAL *Global; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  DXGADAPTER *v28; // rdx
  DispConfigTypes *v29; // rcx
  DXGADAPTER *v30; // r14
  struct DXGADAPTER *v31; // rdx
  DispConfigTypes *v32; // rcx
  DispConfigTypes *v33; // rcx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v34; // edx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v35; // edx
  unsigned int v36; // r8d
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 LowPart; // rax
  const wchar_t *v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  bool v54; // zf
  __int64 v55; // rcx
  __int64 v56; // r8
  int v57; // edx
  bool v58[8]; // [rsp+50h] [rbp-B0h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_TYPE v59[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v60; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v61[8]; // [rsp+68h] [rbp-98h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v62; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v63; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v64; // [rsp+80h] [rbp-80h]
  char v65; // [rsp+88h] [rbp-78h]
  GUID ActivityId; // [rsp+90h] [rbp-70h] BYREF
  char v67; // [rsp+A0h] [rbp-60h]
  _BYTE v68[144]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0;
  *(_QWORD *)v59 = 0LL;
  v61[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 39LL, 0LL, (__int64)&v62, (__int64)v61);
  v7 = v62;
  ActivityId.Data1 = -1;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v67 = 1;
    ActivityId.Data1 = 2184;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 2184);
    }
  }
  else
  {
    v67 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&ActivityId, 2184);
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    LowPart = 7073LL;
    v50 = L"io_pRequestPacket != NULL";
    WdLogGlobalForLineNumber = 7073;
    v51 = 262146LL;
LABEL_84:
    DxgkLogInternalTriageEvent(0LL, v51, 0xFFFFFFFFLL, v50, LowPart, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
    if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v52, &EventProfilerExit, v53, ActivityId.Data1);
    }
    v54 = v61[0] == 0;
LABEL_88:
    if ( !v54 )
    {
      DisplayScenarioContextDissociate((__int64)&v62);
    }
    if ( *(_QWORD *)v59 )
    {
      DXGADAPTER::ReleaseReference(*(DXGADAPTER **)v59);
    }
    return 3221225485LL;
  }
  HighPart = a2->HighPart;
  if ( !HighPart
    || HighPart != (unsigned int)DispConfigTypes::GetGetterTypeSize((DispConfigTypes *)a2->LowPart, v8)
    && HighPart != (unsigned int)DispConfigTypes::GetSetterTypeSize((DispConfigTypes *)a2->LowPart, v10) )
  {
    WdLogSingleEntry1(2LL, (int)a2->LowPart);
    LowPart = (int)a2->LowPart;
    v50 = L"DxgkDisplayConfigDeviceInfo called with invalid size for (type = 0x%I64x)";
    v51 = 0x40000LL;
    WdLogGlobalForLineNumber = 7085;
    goto LABEL_84;
  }
  v11 = (DispConfigTypes *)a2->LowPart;
  LODWORD(v12) = 0;
  v13 = 0;
  v58[0] = 0;
  if ( !DispConfigTypes::RequiresSessionModeChangeLockShared(v11, v10)
    || (v22 = DxgkAcquireSessionModeChangeLock(0), v12 = v22, v13 = v22 >= 0, v58[0] = v22 >= 0) )
  {
    v15 = a2->LowPart;
    if ( (int)a2->LowPart > -20 )
    {
      if ( v15 == -19 || v15 == -14 || v15 == -13 || v15 == -6 || v15 == -5 )
      {
        goto LABEL_18;
      }
      v16 = v15 == 3;
    }
    else
    {
      if ( v15 == -20 || v15 == -39 || v15 == -36 || v15 == -35 || v15 == -34 || v15 == -24 )
      {
        goto LABEL_18;
      }
      v16 = v15 == -22;
    }
    if ( v16 )
    {
LABEL_18:
      LOBYTE(v14) = a1;
      v17 = DxgkDisplayConfigDeviceInfoNoAdapter(v14, (__int64)v59, (__int64)a2);
      if ( v13 )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
      if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, ActivityId.Data1);
      }
      v20 = v61[0] == 0;
LABEL_24:
      if ( !v20 )
      {
        DisplayScenarioContextDissociate((__int64)&v62);
      }
      if ( *(_QWORD *)v59 )
      {
        DXGADAPTER::ReleaseReference(*(DXGADAPTER **)v59);
      }
      return v17;
    }
    Global = DXGGLOBAL::GetGlobal();
    *(_QWORD *)v59 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a2[1], &v60);
    v28 = *(DXGADAPTER **)v59;
    if ( !*(_QWORD *)v59 )
    {
      WdLogSingleEntry2(3LL, a2[1].LowPart, a2[1].HighPart);
      v28 = 0LL;
      WdLogGlobalForLineNumber = 5777;
    }
    if ( !v28 )
    {
      v41 = WdLogNewEntry5_WdTrace(v26, 0LL, v27);
      *(_QWORD *)(v41 + 24) = a2[1].HighPart;
      *(_QWORD *)(v41 + 32) = a2[1].LowPart;
      WdLogGlobalForLineNumber = 7113;
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v58);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
      if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, ActivityId.Data1);
      }
      v17 = -1073741811;
      goto LABEL_64;
    }
    v29 = (DispConfigTypes *)a2->LowPart;
    v30 = v28;
    v64 = v28;
    v65 = 0;
    if ( (_DWORD)v29 == 12
      || (_DWORD)v29 == -26
      || (_DWORD)v29 == -12
      || (_DWORD)v29 == 4
      || DispConfigTypes::RequiresAdapterReference(v29, (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v28)
      && !DispConfigTypes::RequiresAdapterCoreAccessShared(v32, (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v31)
      && !DispConfigTypes::RequiresAdapterCoreAccessExclusive(v33, (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v31) )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v63);
      if ( *(_DWORD *)(*(_QWORD *)v59 + 200LL) != 1 )
      {
        v17 = -1073741130;
        WdLogSingleEntry2(3LL, *(__int64 *)v59, -1073741130LL);
        WdLogGlobalForLineNumber = 7128;
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v63);
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v58);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
        if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, ActivityId.Data1);
        }
        goto LABEL_64;
      }
      v31 = *(struct DXGADAPTER **)v59;
      v2 = v65;
      v30 = v64;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v68, v31, 0LL);
    if ( DispConfigTypes::RequiresAdapterCoreAccessExclusive((DispConfigTypes *)a2->LowPart, v34) )
    {
      if ( v36 == -23 || (v57 = 1, v36 == 13) )
      {
        v57 = 2;
      }
      v38 = COREADAPTERACCESS::AcquireExclusive((__int64)v68, v57, 0);
    }
    else
    {
      if ( !DispConfigTypes::RequiresAdapterCoreAccessShared((DispConfigTypes *)v36, v35) )
      {
LABEL_51:
        if ( (int)v12 < 0 )
        {
          WdLogSingleEntry3(
            2LL,
            *(__int64 *)v59,
            *(int *)(*(_QWORD *)v59 + 416LL),
            *(unsigned int *)(*(_QWORD *)v59 + 412LL));
          WdLogGlobalForLineNumber = 7150;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not acquire adapter core access; adapter probably suspended. (pAdapter = 0x%I64x, pAdapter->GetLuid() "
             "= <0x%I64x, 0x%I64x>)",
            *(__int64 *)v59,
            *(int *)(*(_QWORD *)v59 + 416LL),
            *(unsigned int *)(*(_QWORD *)v59 + 412LL),
            0LL,
            0LL);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v63);
          if ( v13 )
          {
            DxgkReleaseSessionModeChangeLock();
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
          if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, ActivityId.Data1);
          }
          v54 = v61[0] == 0;
          goto LABEL_88;
        }
        if ( !*(_QWORD *)v59
          || (v37 = a2->LowPart, (_DWORD)v37 == 4)
          || !DispConfigTypes::RequiresAdapterReference((DispConfigTypes *)v37, v59[0])
          || *(_QWORD *)(v44 + 3232) )
        {
          LOBYTE(v37) = a1;
          v17 = DxgkDisplayConfigDeviceInfoForAdapter(v37, (__int64 *)v59, (unsigned int *)a2, v7);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
          if ( v2 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v30 + 38);
            ExReleasePushLockSharedEx((PULONG_PTR)v30 + 17, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v30);
          }
          if ( v13 )
          {
            DxgkReleaseSessionModeChangeLock();
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
          if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, ActivityId.Data1);
          }
          v20 = v61[0] == 0;
          goto LABEL_24;
        }
        WdLogSingleEntry3(3LL, v44, *(int *)(v44 + 416), *(unsigned int *)(v44 + 412));
        WdLogGlobalForLineNumber = 7163;
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v63);
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v58);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
        if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, ActivityId.Data1);
        }
        v17 = -1073741637;
LABEL_64:
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v61);
        DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v59, 0LL);
        return v17;
      }
      v38 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v68, 0LL);
    }
    LODWORD(v12) = v38;
    goto LABEL_51;
  }
  WdLogSingleEntry1(2LL, v22);
  WdLogGlobalForLineNumber = 7099;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
    v12,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v13 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&ActivityId);
  if ( v67 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, ActivityId.Data1);
  }
  if ( v61[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v62);
  }
  return (unsigned int)v12;
}
