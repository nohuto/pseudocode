/*
 * XREFs of ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall CitpSetCompositionInfo(union _CIT_SI_INFOFLAGS *a1, volatile void **a2, __int64 a3)
{
  __int64 v5; // r8
  struct _CIT_IMPACT_CONTEXT *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  const char *v9; // rdx
  char *v11; // r15
  __int64 v12; // r14
  unsigned __int16 i; // di
  __int16 v14; // ax
  struct tagPROCESSINFO *ProcessInfo; // rax
  struct tagPROCESSINFO *v16; // rbx
  struct _CIT_INTERACTION_SUMMARY *v17; // rax
  struct _CIT_INTERACTION_SUMMARY *v18; // r9
  __int128 v19; // [rsp+20h] [rbp-98h]
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+30h] [rbp-88h]
  _BYTE v22[8]; // [rsp+50h] [rbp-68h] BYREF
  int v23; // [rsp+58h] [rbp-60h]
  __int64 v24; // [rsp+68h] [rbp-50h]

  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080);
  v6 = *(struct _CIT_IMPACT_CONTEXT **)(v5 + 32);
  if ( !UserIsCurrentProcessDwm(v8, v7, v5) )
  {
    return 3221225506LL;
  }
  v11 = (char *)*a2;
  v12 = *((unsigned __int16 *)a1 + 1);
  for ( i = 0; i < (unsigned __int16)v12; ++i )
  {
    if ( (unsigned __int64)(24 * v12 - 1) > 0xFFFE )
    {
      CitpLogFailureWorker(3221225473LL, v9);
      return 3221225473LL;
    }
    ProbeForRead(v11, 1uLL, 4u);
    v19 = *(_OWORD *)&v11[24 * i];
    v21 = *(_QWORD *)&v11[24 * i + 16];
    if ( (_QWORD)v19 )
    {
      CLockProcessByPid::CLockProcessByPid((__int64)v22, (int)v21, 3, *((__int64 *)&v19 + 1), v19);
      if ( v23 >= 0 )
      {
        v14 = -1;
        if ( HIDWORD(v21) <= 0xFFFF )
        {
          v14 = WORD2(v21);
        }
        HIWORD(v20) = v14;
        PsUpdateComponentPower(v24, 7LL, v20);
        ProcessInfo = (struct tagPROCESSINFO *)CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v22);
        v16 = ProcessInfo;
        if ( ProcessInfo )
        {
          if ( CitpProcessEnsureContext(ProcessInfo) )
          {
            v17 = CitpInteractionSummaryEnsure(v6, *((struct _CIT_PROCESS ****)v16 + 113), 4LL);
            v18 = v17;
            if ( v17 )
            {
              if ( (_WORD)v20 )
              {
                CitpStatIncrement((unsigned __int16 *)v17 + 54, 1);
              }
              if ( WORD1(v20) )
              {
                CitpStatIncrement((unsigned __int16 *)v18 + 55, 1);
              }
              if ( WORD2(v20) )
              {
                CitpStatIncrement((unsigned __int16 *)v18 + 56, 1);
              }
            }
          }
        }
      }
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v22);
    }
  }
  return 0LL;
}
