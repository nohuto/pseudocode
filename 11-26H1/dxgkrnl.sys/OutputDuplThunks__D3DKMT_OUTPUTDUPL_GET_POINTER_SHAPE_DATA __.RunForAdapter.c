/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 * Callers:
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall OutputDuplThunks<_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA *>::RunForAdapter(
        struct DXGADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, __int64))
{
  struct DXGADAPTER *v5; // rsi
  __int64 v6; // r15
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // r12
  struct DXGPROCESS *v12; // rdi
  struct DXGPROCESS *v13; // rax
  __int64 v14; // rax
  int v15; // r13d
  __int64 v16; // rax
  int v17; // r14d
  DXGADAPTER *v18; // r15
  struct DXGADAPTER *v19; // rdi
  char v20; // r14
  unsigned int v21; // ebx
  __int64 result; // rax
  volatile signed __int64 *v23; // rbx
  DXGADAPTER *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rbx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int IndirectDisplayPairedAdapter; // eax
  __int64 v32; // rbx
  DXGADAPTER *v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h]
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+64h] [rbp-9Ch]
  __int64 v37; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall *v38)(struct OUTPUTDUPL_MGR *, __int64); // [rsp+70h] [rbp-90h]
  _BYTE v39[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v40[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v41[16]; // [rsp+98h] [rbp-68h] BYREF
  DXGADAPTER *v42; // [rsp+A8h] [rbp-58h]
  _BYTE v43[16]; // [rsp+D8h] [rbp-28h] BYREF
  DXGADAPTER *v44; // [rsp+E8h] [rbp-18h]
  char v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]

  v5 = a1;
  v6 = a3;
  v36 = a3;
  v38 = a5;
  v37 = a4;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  RemoteOutputDuplMgr = 0LL;
  v12 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v13 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v13 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v13 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v13 )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( !v12 )
  {
LABEL_7:
    v15 = 0;
    goto LABEL_8;
  }
  v13 = v12;
LABEL_5:
  v14 = *((_QWORD *)v13 + 11);
  if ( !v14 )
  {
    goto LABEL_7;
  }
  v35 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(v14 + 240))(0LL, 0LL, &v35) )
  {
    goto LABEL_7;
  }
  v15 = 1;
  if ( v35 )
  {
    goto LABEL_7;
  }
LABEL_8:
  if ( !v5 || v15 )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v10, v9) )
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
      return 3221226021LL;
    }
    v18 = 0LL;
    goto LABEL_14;
  }
  v16 = *((_QWORD *)v5 + 404);
  v33 = 0LL;
  if ( !v16 )
  {
    v17 = -1073741637;
    WdLogSingleEntry2(4LL, (__int64)v5, -1073741637LL);
    WdLogGlobalForLineNumber = 8852;
LABEL_12:
    v33 = 0LL;
    goto LABEL_13;
  }
  if ( (unsigned int)v6 >= *(_DWORD *)(v16 + 96) )
  {
    v17 = -1073741811;
    WdLogSingleEntry2(2LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 8839;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v6,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_12;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v5 + 3);
  if ( !*((_QWORD *)v5 + 405) )
  {
    if ( (*((_DWORD *)v5 + 111) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(v5, 0, &v33);
      v17 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        goto LABEL_23;
      }
      v32 = IndirectDisplayPairedAdapter;
      WdLogSingleEntry2(2LL, (__int64)v5, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8881;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        (__int64)v5,
        v32,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v39);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v39);
      v23 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
      v33 = (DXGADAPTER *)v23;
      if ( v23 )
      {
        _InterlockedIncrement64(v23 + 3);
        v34 = -1LL;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v39);
        goto LABEL_23;
      }
      v17 = -1073741637;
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
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v39);
    }
    if ( v33 )
    {
      DXGADAPTER::ReleaseReference(v33);
    }
    v33 = 0LL;
    DXGADAPTER::ReleaseReference(v5);
LABEL_13:
    WdLogSingleEntry3(2LL, (__int64)v5, v6, v17);
    WdLogGlobalForLineNumber = 3139;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      (__int64)v5,
      v6,
      v17,
      0LL,
      0LL);
    v18 = 0LL;
    if ( v17 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v5, v17);
      result = (unsigned int)v17;
      WdLogGlobalForLineNumber = 76;
      return result;
    }
LABEL_14:
    v19 = 0LL;
    v20 = 0;
    goto LABEL_15;
  }
  v33 = v5;
  _InterlockedIncrement64((volatile signed __int64 *)v5 + 3);
  v34 = -1LL;
LABEL_23:
  v18 = v33;
  v33 = 0LL;
  if ( !v18 )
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
  v19 = v5;
  RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)v5 + 404) + 120LL);
  _InterlockedIncrement64((volatile signed __int64 *)v5 + 3);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v5 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v5 + 38);
  v20 = 1;
LABEL_15:
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v40, v19, 0LL);
  if ( v5 )
  {
    v5 = 0LL;
    if ( !v15 )
    {
      DXGADAPTER::ReleaseReference(v18);
      DXGADAPTER::ReleaseReference(v19);
      if ( v45 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v43, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      v24 = v44;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v44 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v44 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v25, (const EVENT_DESCRIPTOR *)"g", v26, 72);
          }
          KeWaitForSingleObject((char *)v44 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v44, 0LL);
        v24 = v44;
      }
      v46 = 0LL;
      v45 = 1;
      if ( *((_DWORD *)v24 + 50) != 1 )
      {
        goto LABEL_50;
      }
      if ( v42 != v44 )
      {
        COREACCESS::AcquireShared((COREACCESS *)v41, 0LL);
        if ( *((_DWORD *)v42 + 50) != 1 )
        {
          COREACCESS::Release((COREACCESS *)v41);
LABEL_50:
          COREACCESS::Release((COREACCESS *)v43);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v40);
          if ( v20 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v19 + 38);
            ExReleasePushLockSharedEx((PULONG_PTR)v19 + 17, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v19);
          }
          return 3221226166LL;
        }
      }
      v40[1] = 1;
    }
  }
  if ( v36 >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
  {
    v27 = v36;
    WdLogSingleEntry1(2LL, v36);
    WdLogGlobalForLineNumber = 127;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid source ID 0x%I64x",
      v27,
      (__int64)v5,
      (__int64)v5,
      (__int64)v5,
      (__int64)v5);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v40);
    if ( v20 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v19 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v19 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v19);
    }
    return 3223192324LL;
  }
  else
  {
    v21 = v38(RemoteOutputDuplMgr, v37);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v40);
    if ( v20 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v19 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v19 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v19);
    }
    return v21;
  }
}
