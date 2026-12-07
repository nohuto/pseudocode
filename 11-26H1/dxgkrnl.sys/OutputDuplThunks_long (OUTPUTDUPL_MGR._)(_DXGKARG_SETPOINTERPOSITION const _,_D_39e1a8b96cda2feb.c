/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 * Callers:
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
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

__int64 __fastcall OutputDuplThunks<long (OUTPUTDUPL_MGR::*)(_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int),_DXGKARG_SETPOINTERPOSITION const *,_DXGKARG_SETPOINTERSHAPE const *,unsigned int,unsigned int>::RunForAdapter(
        struct DXGADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 (__fastcall *a9)(struct OUTPUTDUPL_MGR *, __int64 (__usercall *)@<rax>(OUTPUTDUPL_MGR *__hidden this@<rcx>, const struct _DXGKARG_SETPOINTERPOSITION *@<rdx>, const struct _DXGKARG_SETPOINTERSHAPE *@<r8>, unsigned int@<r9d>, unsigned int), __int64, __int64, int, int))
{
  struct DXGADAPTER *v9; // rsi
  __int64 v10; // rbx
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r14d
  __int64 v16; // rdi
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // r14
  struct DXGADAPTER *v18; // r12
  DXGADAPTER *v19; // r13
  char v20; // bl
  struct DXGADAPTER *v21; // rdi
  int v22; // ebx
  __int64 result; // rax
  __int64 v24; // rbx
  volatile signed __int64 *v25; // rdi
  int IndirectDisplayPairedAdapter; // eax
  __int64 v27; // rbx
  DXGADAPTER *v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  unsigned int v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+64h] [rbp-9Ch]
  _BYTE v32[8]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v33; // [rsp+70h] [rbp-90h]
  char v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall *v37)(struct OUTPUTDUPL_MGR *, __int64 (__usercall *)@<rax>(OUTPUTDUPL_MGR *__hidden@<rcx>, const struct _DXGKARG_SETPOINTERPOSITION *@<rdx>, const struct _DXGKARG_SETPOINTERSHAPE *@<r8>, unsigned int@<r9d>, unsigned int), __int64, __int64, int, int); // [rsp+90h] [rbp-70h]
  _BYTE v38[144]; // [rsp+A0h] [rbp-60h] BYREF

  v9 = a1;
  v36 = a5;
  v35 = a6;
  v10 = a3;
  v37 = a9;
  v30 = a3;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, a2);
  v31 = IsRemoteSessionUsingXddmMonitors;
  if ( !v9 || IsRemoteSessionUsingXddmMonitors )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v13, v12) )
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
    if ( RemoteOutputDuplMgr )
    {
      goto LABEL_8;
    }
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
  v14 = *((_QWORD *)v9 + 404);
  v28 = 0LL;
  if ( v14 )
  {
    if ( (unsigned int)v10 >= *(_DWORD *)(v14 + 96) )
    {
      v15 = -1073741811;
      WdLogSingleEntry2(2LL, v10, -1073741811LL);
      WdLogGlobalForLineNumber = 8839;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        v10,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_5;
    }
    v20 = 1;
    _InterlockedAdd64((volatile signed __int64 *)v9 + 3, 1uLL);
    if ( *((_QWORD *)v9 + 405) )
    {
      v28 = v9;
      _InterlockedAdd64((volatile signed __int64 *)v9 + 3, 1uLL);
      v29 = -1LL;
LABEL_21:
      v19 = v28;
      v28 = 0LL;
      if ( !v19 )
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
      v18 = v9;
      RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)v9 + 404) + 120LL);
LABEL_9:
      v33 = v18;
      v21 = v18;
      v34 = 0;
      if ( v20 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
        v21 = v33;
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, v18, 0LL);
      if ( !v9
        || (v9 = 0LL, v31)
        || (DXGADAPTER::ReleaseReference(v19),
            DXGADAPTER::ReleaseReference(v18),
            v22 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v38, 0LL),
            v22 >= 0) )
      {
        if ( v30 < *((_DWORD *)RemoteOutputDuplMgr + 19) )
        {
          v22 = v37(RemoteOutputDuplMgr, OUTPUTDUPL_MGR::ProcessPointerShapeChange, v36, v35, a7, a8);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
          if ( v34 != (_BYTE)v9 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v21 + 38);
            ExReleasePushLockSharedEx((PULONG_PTR)v21 + 17, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v21);
          }
          return (unsigned int)v22;
        }
        v24 = v30;
        WdLogSingleEntry1(2LL, v30);
        WdLogGlobalForLineNumber = 127;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid source ID 0x%I64x",
          v24,
          (__int64)v9,
          (__int64)v9,
          (__int64)v9,
          (__int64)v9);
        v22 = -1071774972;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      return (unsigned int)v22;
    }
    if ( (*((_DWORD *)v9 + 111) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(v9, 0, &v28);
      v15 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        goto LABEL_21;
      }
      v27 = IndirectDisplayPairedAdapter;
      WdLogSingleEntry2(2LL, (__int64)v9, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8881;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        (__int64)v9,
        v27,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v32);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v32);
      v25 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
      v28 = (DXGADAPTER *)v25;
      if ( v25 )
      {
        _InterlockedAdd64(v25 + 3, 1uLL);
        v29 = -1LL;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v32);
        goto LABEL_21;
      }
      v15 = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)v9, -1073741637LL);
      WdLogGlobalForLineNumber = 8895;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v9,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v32);
    }
    if ( v28 )
    {
      DXGADAPTER::ReleaseReference(v28);
    }
    v28 = 0LL;
    DXGADAPTER::ReleaseReference(v9);
    goto LABEL_6;
  }
  v15 = -1073741637;
  WdLogSingleEntry2(4LL, (__int64)v9, -1073741637LL);
  WdLogGlobalForLineNumber = 8852;
LABEL_5:
  v28 = 0LL;
LABEL_6:
  v16 = v30;
  WdLogSingleEntry3(2LL, (__int64)v9, v30, v15);
  WdLogGlobalForLineNumber = 3139;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
    (__int64)v9,
    v16,
    v15,
    0LL,
    0LL);
  if ( v15 >= 0 )
  {
    RemoteOutputDuplMgr = 0LL;
LABEL_8:
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    goto LABEL_9;
  }
  WdLogSingleEntry2(3LL, (__int64)v9, v15);
  result = (unsigned int)v15;
  WdLogGlobalForLineNumber = 76;
  return result;
}
