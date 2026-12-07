/*
 * XREFs of DxgkCheckMonitorPowerState
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?DmmCheckMonitorPowerState@@YAJPEAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 */

__int64 __fastcall DxgkCheckMonitorPowerState(volatile void *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // rbx
  unsigned int v8; // ebx
  DXGGLOBAL *Global; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct DXGSESSIONDATA *SessionData; // r14
  unsigned int CurrentProcessSessionId; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  struct DXGADAPTER *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v27; // eax
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  _QWORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  _QWORD *v40; // rax
  __int64 v41; // [rsp+20h] [rbp-88h]
  DXGADAPTER *v42[2]; // [rsp+50h] [rbp-58h] BYREF
  int v43; // [rsp+60h] [rbp-48h] BYREF
  __int64 v44; // [rsp+68h] [rbp-40h]
  char v45; // [rsp+70h] [rbp-38h]
  _BYTE v46[48]; // [rsp+78h] [rbp-30h] BYREF
  struct DXGADAPTER *v47; // [rsp+B8h] [rbp+10h] BYREF
  __int64 ULong64FromUser; // [rsp+C0h] [rbp+18h]

  v43 = -1;
  v44 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v45 = 1;
    v43 = 2046;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2046);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v43, 2046);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6554;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 416LL))() )
  {
    v8 = -1071775738;
    WdLogSingleEntry1(3LL, -1071775738LL);
    WdLogGlobalForLineNumber = 6562;
    goto LABEL_17;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v11, v10, v12, v13);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 6572;
    v41 = (unsigned int)PsGetCurrentProcessSessionId(v17, v16, v18, v19);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCheckMonitorPowerState is not called from a valid session (session ID = 0x%I64x), returning 0x%I64x",
      v41,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v43);
      }
    }
    return 3221225485LL;
  }
  ULong64FromUser = 0LL;
  ULong64FromUser = RtlReadULong64FromUser(a1);
  v47 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v42, ULong64FromUser, v7, &v47, 1);
  v20 = v47;
  if ( !v47 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)ULong64FromUser, -1073741811LL);
    WdLogGlobalForLineNumber = 6600;
LABEL_34:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v42);
    goto LABEL_35;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v7 + 11) + 224LL))() )
  {
    v8 = -1071775738;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v22, v21, v23) + 24) = -1071775738LL;
    WdLogGlobalForLineNumber = 6613;
LABEL_16:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v42);
LABEL_17:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v43);
    }
    return v8;
  }
  DXGSESSIONMODECHANGELOCK::DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v47);
  v27 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v47, 0);
  if ( v27 < 0 )
  {
    v28 = v27;
    WdLogSingleEntry1(2LL, v27);
    WdLogGlobalForLineNumber = 6633;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v28,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_33:
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v47);
    goto LABEL_34;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v46, v20, 1);
  if ( *((_DWORD *)v20 + 50) == 1 )
  {
    v33 = *((_QWORD *)v20 + 404);
    if ( v33 )
    {
      if ( HIDWORD(ULong64FromUser) >= *(_DWORD *)(v33 + 96) )
      {
        WdLogSingleEntry2(3LL, HIDWORD(ULong64FromUser), -1073741811LL);
        WdLogGlobalForLineNumber = 6659;
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
        goto LABEL_33;
      }
      if ( *((int *)SessionData + 4632) > 0 )
      {
        if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v20 + 404), HIDWORD(ULong64FromUser)) )
        {
          v8 = DmmCheckMonitorPowerState(v20, HIDWORD(ULong64FromUser));
        }
        else
        {
          v40 = (_QWORD *)WdLogNewEntry5_WdTrace(v38, v37, v39);
          v8 = -1071775739;
          v40[3] = -1071775739LL;
          v40[4] = v20;
          v40[5] = HIDWORD(ULong64FromUser);
          WdLogGlobalForLineNumber = 6675;
        }
      }
      else
      {
        v36 = (_QWORD *)WdLogNewEntry5_WdTrace(HIDWORD(ULong64FromUser), v29, v30);
        v8 = -1071775738;
        v36[3] = -1071775738LL;
        v36[4] = v20;
        v36[5] = HIDWORD(ULong64FromUser);
        WdLogGlobalForLineNumber = 6667;
      }
    }
    else
    {
      v8 = -1073741637;
      WdLogSingleEntry2(3LL, (__int64)v20, -1073741637LL);
      WdLogGlobalForLineNumber = 6650;
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v47);
    goto LABEL_16;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v47);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v42);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
  if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v43);
  }
  return 3221226166LL;
}
