/*
 * XREFs of ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callers:
 *     DxgkCreateOutputDupl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CompleteInitialization@OUTPUTDUPL_MGR@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?CreateRemoteOutputDuplMgr@OUTPUTDUPL_SESSION_MGR@@QEAAJI@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?OutputDuplIsAllowedByMdmPolicy@@YA_NXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCreateOutputDuplInternal(
        struct _D3DKMT_CREATE_OUTPUTDUPL *a1,
        struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // zf
  DXGGLOBAL *Global; // rax
  __int64 v12; // rax
  const wchar_t *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  char IsRemoteSessionUsingXddmMonitors; // al
  int v20; // ecx
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // zf
  int v25; // eax
  struct DXGADAPTER **v26; // r9
  D3DKMT_HANDLE hAdapter; // edx
  int v28; // eax
  struct DXGADAPTER *v29; // r12
  struct DXGADAPTER *v30; // r13
  struct DXGADAPTER *v31; // rsi
  int OutputDuplManager; // eax
  int RemoteOutputDuplMgr; // edi
  OUTPUTDUPL_MGR *v34; // rsi
  DXGGLOBAL *v35; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  bool v39; // zf
  OUTPUTDUPL_SESSION_MGR *v40; // r15
  unsigned int v41; // esi
  __int64 v42; // rcx
  __int64 v43; // r8
  bool v44; // zf
  UINT KeyedMutexCount; // eax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // eax
  __int64 v47; // rcx
  __int64 v48; // r8
  int OutputDuplication; // eax
  __int64 v50; // rdx
  __int64 v51; // rcx
  struct DXGPROCESS *v52; // rax
  __int64 v53; // rbx
  __int64 v54; // [rsp+20h] [rbp-E0h]
  __int64 v55; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v57; // [rsp+58h] [rbp-A8h]
  char v58; // [rsp+60h] [rbp-A0h]
  int v59; // [rsp+68h] [rbp-98h] BYREF
  DXGADAPTER *v60[2]; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *v61; // [rsp+80h] [rbp-80h] BYREF
  struct DXGADAPTER *v62; // [rsp+88h] [rbp-78h] BYREF
  struct DXGADAPTER *v63; // [rsp+90h] [rbp-70h] BYREF
  OUTPUTDUPL_MGR *v64; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v65[8]; // [rsp+A0h] [rbp-60h] BYREF
  struct DXGPROCESS *v66; // [rsp+A8h] [rbp-58h]
  char v67; // [rsp+B0h] [rbp-50h]
  struct DXGPROCESS *Current; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v69; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v70[144]; // [rsp+D0h] [rbp-30h] BYREF

  v56 = -1;
  v57 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v58 = 1;
    v56 = 2061;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2061);
    }
  }
  else
  {
    v58 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v56, 2061);
  if ( !MmIsKernelAddress(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3182;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"MmIsKernelAddress((PVOID)pCreate)",
      3182LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v7 = Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3187;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context.", 3187LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
    if ( v58 )
    {
      v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_50;
    }
    return 3221225485LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  if ( *((_DWORD *)DXGGLOBAL::GetSessionData(Global) + 4742) )
  {
    WdLogSingleEntry0(2LL);
    v12 = 3195LL;
    v13 = L"Screen capture (DDA) is disabled in VAIL container";
    goto LABEL_14;
  }
  if ( !OutputDuplIsAllowedByMdmPolicy() )
  {
    WdLogSingleEntry0(2LL);
    v12 = 3202LL;
    v13 = L"Screen capture (DDA) is disabled because of MDM policy";
LABEL_14:
    WdLogGlobalForLineNumber = v12;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v12, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
    if ( v58 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v56);
    }
    return 3221225506LL;
  }
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors(v15, v14);
  v20 = *(_DWORD *)a2;
  v21 = *(_DWORD *)a2 ^ (32 * IsRemoteSessionUsingXddmMonitors);
  v59 = 0;
  *(_DWORD *)a2 = v20 ^ v21 & 0x20;
  (*(void (__fastcall **)(int *, _QWORD, _QWORD))(*((_QWORD *)v7 + 11) + 240LL))(&v59, 0LL, 0LL);
  if ( !v59 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3214;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Output duplication is not supported on disconnected session",
      3214LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
    if ( v58 )
    {
      v24 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_65;
    }
    return 2147483685LL;
  }
  v25 = *(_DWORD *)a2;
  v26 = &v61;
  hAdapter = a1->hAdapter;
  v61 = 0LL;
  if ( (v25 & 0x20) != 0 )
  {
    v26 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v60, hAdapter, v7, v26, 1);
  v28 = *(_DWORD *)a2;
  v29 = 0LL;
  v62 = 0LL;
  v30 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  if ( (v28 & 0x20) != 0 )
  {
    v35 = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(v35);
    if ( SessionData )
    {
      v40 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)SessionData + 1);
      if ( v40 )
      {
        v34 = (OUTPUTDUPL_MGR *)*((_QWORD *)v40 + 15);
        if ( v34 )
        {
          RemoteOutputDuplMgr = 0;
        }
        else
        {
          v41 = (*(__int64 (**)(void))(*((_QWORD *)v7 + 11) + 344LL))();
          RemoteOutputDuplMgr = OUTPUTDUPL_SESSION_MGR::CreateRemoteOutputDuplMgr(v40, v41);
          if ( RemoteOutputDuplMgr < 0 )
          {
            WdLogSingleEntry1(2LL, v41);
            WdLogGlobalForLineNumber = 3280;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to create remote output duplication manager for 0x%I64x sources",
              v41,
              0LL,
              0LL,
              0LL,
              0LL);
            DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
            v44 = v58 == 0;
            goto LABEL_82;
          }
          v34 = (OUTPUTDUPL_MGR *)*((_QWORD *)v40 + 15);
        }
        goto LABEL_44;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3268;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"OUTPUTDUPL_SESSION_MGR is NULL",
        3268LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      if ( v58 )
      {
        v39 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_36:
        if ( !v39 )
        {
          McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v56);
        }
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3261;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"DXGSESSIONDATA is NULL", 3261LL, 0LL, 0LL, 0LL, 0LL);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      if ( v58 )
      {
        v39 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
        goto LABEL_36;
      }
    }
    return 3221225495LL;
  }
  v31 = v61;
  if ( !v61 )
  {
    WdLogSingleEntry2(3LL, a1->hAdapter, -1073741811LL);
    WdLogGlobalForLineNumber = 3236;
    goto LABEL_48;
  }
  OutputDuplManager = FindOutputDuplManager(v61, a1->VidPnSourceId, &v62, &v69, &v63, (unsigned __int64 *)&v61, &v64);
  RemoteOutputDuplMgr = OutputDuplManager;
  if ( OutputDuplManager < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v31, OutputDuplManager);
    WdLogGlobalForLineNumber = 3251;
    if ( v60[0] )
    {
      DXGADAPTER::ReleaseReference(v60[0]);
    }
    goto LABEL_81;
  }
  v29 = v62;
  v30 = v63;
  v34 = v64;
LABEL_44:
  KeyedMutexCount = a1->KeyedMutexCount;
  if ( KeyedMutexCount )
  {
    if ( KeyedMutexCount > 3 )
    {
      WdLogSingleEntry1(2LL, a1->KeyedMutexCount);
      v54 = a1->KeyedMutexCount;
      WdLogGlobalForLineNumber = 3299;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid KeyedMutexCount specified 0x%I64x",
        v54,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_48:
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      if ( v58 )
      {
        v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_50:
        if ( !v10 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v56);
        }
      }
      return 3221225485LL;
    }
    *(_DWORD *)a2 &= ~0x10u;
  }
  else
  {
    *(_DWORD *)a2 |= 0x10u;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v70, v29, v30);
  if ( (*(_DWORD *)a2 & 0x20) == 0 )
  {
    DXGADAPTER::ReleaseReference(v29);
    DXGADAPTER::ReleaseReference(v30);
    RemoteOutputDuplMgr = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v70, 0LL);
    if ( RemoteOutputDuplMgr < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v70);
LABEL_80:
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
LABEL_81:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      v44 = v58 == 0;
LABEL_82:
      if ( !v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v56);
      }
      return (unsigned int)RemoteOutputDuplMgr;
    }
  }
  VidPnSourceId = a1->VidPnSourceId;
  if ( VidPnSourceId < *((_DWORD *)v34 + 19) )
  {
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v65, (struct _KTHREAD **)v34 + 3, 0);
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v65);
    if ( !*((_DWORD *)v34 + 18) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3336;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Connection currently not allowed",
        3336LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v65);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v70);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      if ( v58 )
      {
        v24 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_65:
        if ( !v24 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v56);
        }
      }
      return 2147483685LL;
    }
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      if ( (*(_DWORD *)a2 & 0x10) != 0 )
      {
LABEL_73:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v65);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v70);
        if ( RemoteOutputDuplMgr >= 0 && (*(_DWORD *)a2 & 1) != 0 && (*(_DWORD *)a2 & 0x10) == 0 )
        {
          v52 = DXGPROCESS::GetCurrent(v51, v50);
          if ( v52 )
          {
            v53 = *((_QWORD *)v52 + 11);
          }
          else
          {
            v53 = 0LL;
          }
          v66 = Current;
          v67 = 0;
          DXGUSERCRIT::Acquire((DXGUSERCRIT *)v65, 1u);
          (*(void (**)(void))(v53 + 216))();
          DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v65);
        }
        goto LABEL_80;
      }
      OutputDuplication = OUTPUTDUPL_MGR::CompleteInitialization(v34, a1);
    }
    else
    {
      OutputDuplication = OUTPUTDUPL_MGR::CreateOutputDuplication(v34, a1, a2);
    }
    RemoteOutputDuplMgr = OutputDuplication;
    goto LABEL_73;
  }
  WdLogSingleEntry1(2LL, VidPnSourceId);
  v55 = a1->VidPnSourceId;
  WdLogGlobalForLineNumber = 3325;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v55, 0LL, 0LL, 0LL, 0LL);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v70);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v60);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
  if ( v58 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v56);
  }
  return 3223192324LL;
}
