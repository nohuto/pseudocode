/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 * Callers:
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_b9a5656a752cedcbf1444dc35c6078d9_@@CA@PEAVOUTPUTDUPL_MGR@@P82@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z1@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall OutputDuplThunks<_DXGKARG_SETPOINTERPOSITION const *>::RunForAdapter(
        struct DXGADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v4; // rbx
  struct DXGADAPTER *v5; // rsi
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // r14d
  __int64 v11; // rdi
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // r14
  DXGADAPTER *v13; // rdi
  struct DXGADAPTER *v14; // rbx
  char v15; // al
  char v16; // r12
  DXGADAPTER *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rbx
  volatile signed __int64 *v22; // rbx
  int IndirectDisplayPairedAdapter; // eax
  __int64 v24; // rbx
  DXGADAPTER *v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  unsigned int v27; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+64h] [rbp-9Ch]
  _QWORD v29[2]; // [rsp+68h] [rbp-98h] BYREF
  char v30; // [rsp+78h] [rbp-88h]
  __int64 v31; // [rsp+80h] [rbp-80h]
  _BYTE v32[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v33[16]; // [rsp+98h] [rbp-68h] BYREF
  DXGADAPTER *v34; // [rsp+A8h] [rbp-58h]
  _BYTE v35[16]; // [rsp+D8h] [rbp-28h] BYREF
  DXGADAPTER *v36; // [rsp+E8h] [rbp-18h]
  char v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]

  v4 = a3;
  v5 = a1;
  v27 = a3;
  v31 = a4;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, a2);
  v28 = IsRemoteSessionUsingXddmMonitors;
  if ( v5 && !IsRemoteSessionUsingXddmMonitors )
  {
    v9 = *((_QWORD *)v5 + 404);
    v25 = 0LL;
    if ( !v9 )
    {
      v10 = -1073741637;
      WdLogSingleEntry2(4LL, (__int64)v5, -1073741637LL);
      WdLogGlobalForLineNumber = 8852;
LABEL_5:
      v25 = 0LL;
LABEL_6:
      v11 = v27;
      WdLogSingleEntry3(2LL, (__int64)v5, v27, v10);
      WdLogGlobalForLineNumber = 3139;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
        (__int64)v5,
        v11,
        v10,
        0LL,
        0LL);
      if ( v10 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v5, v10);
        WdLogGlobalForLineNumber = 76;
        return (unsigned int)v10;
      }
      RemoteOutputDuplMgr = 0LL;
      goto LABEL_8;
    }
    if ( (unsigned int)v4 >= *(_DWORD *)(v9 + 96) )
    {
      v10 = -1073741811;
      WdLogSingleEntry2(2LL, v4, -1073741811LL);
      WdLogGlobalForLineNumber = 8839;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        v4,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_5;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v5 + 3);
    if ( *((_QWORD *)v5 + 405) )
    {
      v25 = v5;
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 3);
      v26 = -1LL;
LABEL_28:
      v13 = v25;
      v25 = 0LL;
      if ( !v13 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3144;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(!o_ppRenderAdapter || *o_ppRenderAdapter != NULL) && (!o_ppDisplayAdapter || *o_ppDisplayAdapter != NULL)",
          3144LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v14 = v5;
      RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)v5 + 404) + 120LL);
      v15 = 1;
      goto LABEL_9;
    }
    if ( (*((_DWORD *)v5 + 111) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(v5, 0, &v25);
      v10 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        goto LABEL_28;
      }
      v24 = IndirectDisplayPairedAdapter;
      WdLogSingleEntry2(2LL, (__int64)v5, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8881;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        (__int64)v5,
        v24,
        0LL,
        0LL,
        0LL);
      if ( v25 )
      {
        DXGADAPTER::ReleaseReference(v25);
      }
      v25 = 0LL;
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v29);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
      v22 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
      v25 = (DXGADAPTER *)v22;
      if ( v22 )
      {
        _InterlockedIncrement64(v22 + 3);
        v26 = -1LL;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
        goto LABEL_28;
      }
      v10 = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)v5, -1073741637LL);
      WdLogGlobalForLineNumber = 8895;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v5,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v29);
      v25 = 0LL;
    }
    DXGADAPTER::ReleaseReference(v5);
    goto LABEL_6;
  }
  if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v8, v7) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 83;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DxgIsRemoteSessionUsingXddmMonitors()",
      83LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  if ( !RemoteOutputDuplMgr )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 89;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find remote output duplication manager",
      89LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741275;
  }
LABEL_8:
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
LABEL_9:
  v16 = 0;
  v29[1] = v14;
  v30 = 0;
  if ( v15 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v14 + 3);
    v29[0] = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v14 + 17, 0);
    _InterlockedIncrement((volatile signed __int32 *)v14 + 38);
    v16 = 1;
    v30 = 1;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v32, v14, 0LL);
  if ( v5 )
  {
    v5 = 0LL;
    if ( !v28 )
    {
      DXGADAPTER::ReleaseReference(v13);
      DXGADAPTER::ReleaseReference(v14);
      if ( v37 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v35, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      v17 = v36;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v36 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v36 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v18, (const EVENT_DESCRIPTOR *)"g", v19, 72);
          }
          KeWaitForSingleObject((char *)v36 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v36, 0LL);
        v17 = v36;
      }
      v38 = 0LL;
      v37 = 1;
      if ( *((_DWORD *)v17 + 50) != 1 )
      {
        goto LABEL_40;
      }
      if ( v34 != v36 )
      {
        COREACCESS::AcquireShared((COREACCESS *)v33, 0LL);
        if ( *((_DWORD *)v34 + 50) != 1 )
        {
          COREACCESS::Release((COREACCESS *)v33);
LABEL_40:
          COREACCESS::Release((COREACCESS *)v35);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
          return (unsigned int)-1073741130;
        }
      }
      v32[1] = 1;
    }
  }
  if ( v27 >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
  {
    v21 = v27;
    WdLogSingleEntry1(2LL, v27);
    WdLogGlobalForLineNumber = 127;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid source ID 0x%I64x",
      v21,
      (__int64)v5,
      (__int64)v5,
      (__int64)v5,
      (__int64)v5);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v29);
    return (unsigned int)-1071774972;
  }
  else
  {
    v10 = _lambda_b9a5656a752cedcbf1444dc35c6078d9_::_lambda_invoker_cdecl_(
            (__int64)RemoteOutputDuplMgr,
            (void (__fastcall *)(__int64, __int64))OUTPUTDUPL_MGR::ProcessPointerPositionChange,
            v31);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v14 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v14 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v14);
    }
  }
  return (unsigned int)v10;
}
