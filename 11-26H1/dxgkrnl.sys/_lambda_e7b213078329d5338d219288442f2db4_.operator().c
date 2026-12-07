/*
 * XREFs of _lambda_e7b213078329d5338d219288442f2db4_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_e7b213078329d5338d219288442f2db4____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall lambda_e7b213078329d5338d219288442f2db4_::operator()(int **a1)
{
  __int64 v2; // rcx
  int *v3; // rax
  int v4; // ecx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // eax
  int *v16; // rax
  __int64 *v17; // r9
  int v18; // ecx
  __int64 *v19; // rdx
  __int64 v21; // [rsp+28h] [rbp-61h]
  HANDLE *v22[2]; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v23[5]; // [rsp+60h] [rbp-29h] BYREF

  v2 = *(_QWORD *)a1[3];
  if ( v2 && !*(_BYTE *)(v2 + 18496) )
  {
    WdLogSingleEntry3(2LL, (unsigned int)*a1[2], **a1, -1071775725LL);
    v3 = a1[2];
    v21 = **a1;
    WdLogGlobalForLineNumber = 670;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Display broker was just disabled during UpdateDisplayConfig in session 0x%I64x, override ntStatus from 0x%I64x to 0x%I64x.",
      (unsigned int)*v3,
      v21,
      -1071775725LL,
      0LL,
      0LL);
    **a1 = -1071775725;
  }
  v4 = **a1;
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != -1071775725 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    v9 = -1LL;
    if ( SessionData )
    {
      if ( *((_QWORD *)SessionData + 2379) )
      {
        DispBrokerClient::ReferencePort((__int64)SessionData + 18984, v22);
        v9 = (__int64)v22[0][2];
        DispBrokerClientReference::Assign(v22, 0LL);
      }
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess(v8, v7);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry1(2LL, ProcessSessionId);
      WdLogGlobalForLineNumber = 684;
      v14 = PsGetCurrentProcess(v13, v12);
      v15 = PsGetProcessSessionId(v14);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Called DxgkIddHandleSetDisplayConfig without session data in session 0x%I64x",
        v15,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v16 = *a1;
    v17 = (__int64 *)a1[2];
    v22[0] = (HANDLE *)0x100000000LL;
    DxgCreateLiveDumpWithWdLogs2(0x193u, 2078LL, *v16, *v17, v9, 0x100000000LL);
  }
  memset(v23, 0, 0x48uLL);
  v18 = **a1;
  *(_QWORD *)&v23[4] = *(_QWORD *)a1[1];
  v19 = (__int64 *)a1[2];
  DWORD1(v23[3]) = v18;
  v23[0] = 0x480000001EuLL;
  memset(&v23[1], 0, 28);
  LODWORD(v23[3]) = 106;
  *((_QWORD *)&v23[3] + 1) = 0LL;
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v23, *v19);
}
