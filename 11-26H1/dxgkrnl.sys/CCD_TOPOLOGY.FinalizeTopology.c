/*
 * XREFs of ?FinalizeTopology@CCD_TOPOLOGY@@QEAAJXZ
 * Callers:
 *     DxgkFinalizePathsModality
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     __security_check_cookie
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall CCD_TOPOLOGY::FinalizeTopology(CCD_TOPOLOGY *this)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int CurrentProcessSessionId; // eax
  _KPROCESS *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGPROCESS *Current; // r14
  int v14; // eax
  unsigned int v15; // ebx
  bool v16; // si
  unsigned int i; // edi
  int v18; // eax
  bool v19[8]; // [rsp+20h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF
  char v21; // [rsp+58h] [rbp-20h]

  v21 = 0;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v5, v4, v6, v7);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 3760;
LABEL_3:
    if ( v21 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3221225485LL;
  }
  v10 = (_KPROCESS *)*((_QWORD *)SessionData + 2332);
  if ( (_KPROCESS *)PsGetCurrentProcess(v5, v4) != v10 )
  {
    KeStackAttachProcess(v10, &ApcState);
    v21 = 1;
  }
  Current = DXGPROCESS::GetCurrent(v12, v11);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3777;
    goto LABEL_3;
  }
  v14 = DxgkAcquireSessionModeChangeLock(1);
  v15 = v14;
  v16 = v14 >= 0;
  v19[0] = v14 >= 0;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 3797;
LABEL_22:
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v19);
    CPROCESSATTACHHELPER::Detach(&ApcState);
    return v15;
  }
  else
  {
    for ( i = 0; i < *(_DWORD *)(*((_QWORD *)this + 8) + 40LL); ++i )
    {
      v18 = CCD_TOPOLOGY::FinalizeTopologyOnAdapter(this, Current, i);
      v15 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry2(2LL, i, v18);
        WdLogGlobalForLineNumber = 3809;
        goto LABEL_22;
      }
    }
    if ( v16 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v21 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 0LL;
  }
}
