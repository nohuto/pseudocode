/*
 * XREFs of ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 */

__int64 __fastcall CitpSetViewEngagementInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  struct _CIT_IMPACT_CONTEXT *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // r9
  struct tagPROCESSINFO *ProcessInfo; // rax
  struct tagPROCESSINFO *v8; // rbx
  struct _CIT_INTERACTION_SUMMARY *v9; // rax
  __int128 v11; // [rsp+40h] [rbp-68h]
  _BYTE v12[8]; // [rsp+50h] [rbp-58h] BYREF
  int v13; // [rsp+58h] [rbp-50h]

  v4 = *(struct _CIT_IMPACT_CONTEXT **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080) + 32LL);
  v5 = *(_QWORD **)a2;
  ProbeForRead(v5, 1uLL, 4u);
  v11 = *(_OWORD *)v5;
  CLockProcessByPid::CLockProcessByPid((__int64)v12, (int)v5[1], 0x2000, v6, 1, 0LL);
  if ( v13 >= 0 )
  {
    ProcessInfo = (struct tagPROCESSINFO *)CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v12);
    v8 = ProcessInfo;
    if ( ProcessInfo )
    {
      if ( CitpProcessEnsureContext(ProcessInfo) )
      {
        v9 = CitpInteractionSummaryEnsure(v4, *((struct _CIT_PROCESS ****)v8 + 113), 1LL);
        if ( v9 )
        {
          *((_QWORD *)v9 + 2) |= v11;
        }
        **((_QWORD **)v8 + 113) = v11;
      }
    }
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v12);
  return 0LL;
}
