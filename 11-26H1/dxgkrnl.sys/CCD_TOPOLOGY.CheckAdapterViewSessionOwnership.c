/*
 * XREFs of ?CheckAdapterViewSessionOwnership@CCD_TOPOLOGY@@AEAAJK@Z
 * Callers:
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GetDisplaySource@SESSION_ADAPTER@@QEBAPEAVDISPLAY_SOURCE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?MarkPathsApplyFailure@CCD_TOPOLOGY@@AEAAXAEBU_LUID@@IJ@Z
 */

__int64 __fastcall CCD_TOPOLOGY::CheckAdapterViewSessionOwnership(CCD_TOPOLOGY *this, unsigned int a2)
{
  __int64 v2; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  DXGSESSIONDATA *SessionData; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  SESSION_ADAPTER *SessionAdapterFromLuid; // r15
  unsigned int v15; // ebx
  unsigned int v16; // edi
  unsigned int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 result; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v26; // rax

  v2 = a2;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v9 = 340 * v2;
    SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid(
                               SessionData,
                               (const struct _LUID *)(340 * v2 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)));
    if ( SessionAdapterFromLuid )
    {
      v15 = *(_DWORD *)(v10 + 84);
      v16 = 0;
      if ( v15 )
      {
        do
        {
          v17 = v15;
          if ( (v15 & 1) != 0 && !SESSION_ADAPTER::GetDisplaySource(SessionAdapterFromLuid, v16) )
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v19, v18, v20, v21);
            WdLogSingleEntry5(
              2LL,
              *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v9 + 4),
              *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v9),
              v16,
              CurrentProcessSessionId,
              -1073741790LL);
            v26 = *((_QWORD *)this + 8);
            WdLogGlobalForLineNumber = 2218;
            *(_DWORD *)(v9 + *(_QWORD *)(v26 + 48) + 84) &= ~(1 << v16);
            CCD_TOPOLOGY::MarkPathsApplyFailure(
              this,
              (const struct _LUID *)(v9 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
              v16,
              -1073741790);
          }
          ++v16;
          v15 >>= 1;
        }
        while ( v17 >= 2 );
      }
      return 0LL;
    }
    else
    {
      v23 = PsGetCurrentProcessSessionId(v11, v10, v12, v13);
      WdLogSingleEntry4(
        2LL,
        *(int *)(v9 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
        *(unsigned int *)(v9 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        v23,
        -1073741790LL);
      result = 3221225506LL;
      WdLogGlobalForLineNumber = 2195;
    }
  }
  else
  {
    v24 = PsGetCurrentProcessSessionId(v6, v5, 0LL, v8);
    WdLogSingleEntry2(2LL, v24, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 2180;
  }
  return result;
}
