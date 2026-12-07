/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 * Callers:
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<_D3DKMT_OUTPUTDUPL_METADATA *>::RunForAdapter(
        struct DXGADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, __int64))
{
  __int64 v6; // rdi
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGADAPTER *v10; // rbx
  __int64 v11; // rax
  int v12; // r14d
  DXGADAPTER *v13; // r14
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rdi
  char v15; // al
  int v16; // r8d
  int v17; // ebx
  __int64 result; // rax
  volatile signed __int64 *v19; // rbx
  __int64 v20; // rbx
  int IndirectDisplayPairedAdapter; // eax
  __int64 v22; // rbx
  DXGADAPTER *v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+60h] [rbp-A0h]
  unsigned int v26; // [rsp+64h] [rbp-9Ch]
  _QWORD v27[2]; // [rsp+68h] [rbp-98h] BYREF
  char v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v30)(struct OUTPUTDUPL_MGR *, __int64); // [rsp+88h] [rbp-78h]
  _BYTE v31[144]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  v26 = a3;
  v30 = a5;
  v29 = a4;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, a2);
  v10 = 0LL;
  v25 = IsRemoteSessionUsingXddmMonitors;
  if ( !a1 || IsRemoteSessionUsingXddmMonitors )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v9, v8) )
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
    v13 = 0LL;
    goto LABEL_8;
  }
  v11 = *((_QWORD *)a1 + 404);
  v23 = 0LL;
  if ( v11 )
  {
    if ( (unsigned int)v6 >= *(_DWORD *)(v11 + 96) )
    {
      v12 = -1073741811;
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
      goto LABEL_5;
    }
    _InterlockedIncrement64((volatile signed __int64 *)a1 + 3);
    if ( *((_QWORD *)a1 + 405) )
    {
      v23 = a1;
      _InterlockedIncrement64((volatile signed __int64 *)a1 + 3);
      v24 = -1LL;
LABEL_18:
      v13 = v23;
      v23 = 0LL;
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
      v10 = a1;
      RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)a1 + 404) + 120LL);
      v15 = 1;
      goto LABEL_9;
    }
    if ( (*((_DWORD *)a1 + 111) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(a1, 0, &v23);
      v12 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        goto LABEL_18;
      }
      v22 = IndirectDisplayPairedAdapter;
      WdLogSingleEntry2(2LL, (__int64)a1, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8881;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        (__int64)a1,
        v22,
        0LL,
        0LL,
        0LL);
      if ( v23 )
      {
        DXGADAPTER::ReleaseReference(v23);
      }
      v23 = 0LL;
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v27);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
      v19 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
      v23 = (DXGADAPTER *)v19;
      if ( v19 )
      {
        _InterlockedIncrement64(v19 + 3);
        v24 = -1LL;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
        goto LABEL_18;
      }
      v12 = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)a1, -1073741637LL);
      WdLogGlobalForLineNumber = 8895;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
        (__int64)a1,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
      v23 = 0LL;
    }
    DXGADAPTER::ReleaseReference(a1);
    goto LABEL_6;
  }
  v12 = -1073741637;
  WdLogSingleEntry2(4LL, (__int64)a1, -1073741637LL);
  WdLogGlobalForLineNumber = 8852;
LABEL_5:
  v23 = 0LL;
LABEL_6:
  WdLogSingleEntry3(2LL, (__int64)a1, v6, v12);
  WdLogGlobalForLineNumber = 3139;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
    (__int64)a1,
    v6,
    v12,
    0LL,
    0LL);
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)a1, v12);
    result = (unsigned int)v12;
    WdLogGlobalForLineNumber = 76;
    return result;
  }
  v13 = 0LL;
  RemoteOutputDuplMgr = 0LL;
  v10 = 0LL;
LABEL_8:
  v15 = 0;
LABEL_9:
  v27[1] = v10;
  v28 = 0;
  if ( v15 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v10 + 3);
    v27[0] = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v10 + 17, 0);
    _InterlockedIncrement((volatile signed __int32 *)v10 + 38);
    v28 = 1;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v31, v10, 0LL);
  if ( !a1
    || v25 != v16
    || (DXGADAPTER::ReleaseReference(v13),
        DXGADAPTER::ReleaseReference(v10),
        v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v31, 0LL),
        v17 >= 0) )
  {
    if ( v26 >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
    {
      v20 = v26;
      WdLogSingleEntry1(2LL, v26);
      WdLogGlobalForLineNumber = 127;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v20, 0LL, 0LL, 0LL, 0LL);
      v17 = -1071774972;
    }
    else
    {
      v17 = v30(RemoteOutputDuplMgr, v29);
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v31);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
  return (unsigned int)v17;
}
