/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXI@ZI@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXI@ZIP6AJPEAV3@2I@Z@Z
 * Callers:
 *     DxgkDesktopSwitch
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<void (OUTPUTDUPL_MGR::*)(unsigned int),unsigned int>::RunForAdapter(
        struct DXGADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 (__fastcall *a6)(struct OUTPUTDUPL_MGR *, void (__fastcall *)(OUTPUTDUPL_MGR *this, unsigned int a2), _QWORD))
{
  __int64 v7; // r15
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r14d
  struct DXGADAPTER *v12; // rdi
  int OutputDuplManager; // eax
  unsigned int v14; // ebx
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rbx
  char v16; // r8
  int v17; // edi
  __int64 result; // rax
  struct OUTPUTDUPL_MGR *v19; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v20; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v21; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v25[144]; // [rsp+90h] [rbp-70h] BYREF

  v7 = a3;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, a2);
  v11 = IsRemoteSessionUsingXddmMonitors;
  v21 = 0LL;
  v12 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  if ( !a1 || IsRemoteSessionUsingXddmMonitors )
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
  }
  else
  {
    OutputDuplManager = FindOutputDuplManager(a1, v7, &v21, &v23, &v20, &v22, &v19);
    v14 = OutputDuplManager;
    if ( OutputDuplManager < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)a1, OutputDuplManager);
      result = v14;
      WdLogGlobalForLineNumber = 76;
      return result;
    }
    v12 = v20;
    RemoteOutputDuplMgr = v19;
    if ( v20 )
    {
      v16 = v11 + 1;
      goto LABEL_6;
    }
  }
  v16 = 0;
LABEL_6:
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24, v12, v16);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v25, v12, 0LL);
  if ( !a1
    || v11
    || (DXGADAPTER::ReleaseReference(v21),
        DXGADAPTER::ReleaseReference(v12),
        v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v25, 0LL),
        v17 >= 0) )
  {
    if ( (unsigned int)v7 >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 127;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v7, 0LL, 0LL, 0LL, 0LL);
      v17 = -1071774972;
    }
    else
    {
      v17 = a6(RemoteOutputDuplMgr, OUTPUTDUPL_MGR::ProcessDesktopSwitch, a5);
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  return (unsigned int)v17;
}
