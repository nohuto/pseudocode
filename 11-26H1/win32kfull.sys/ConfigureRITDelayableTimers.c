/*
 * XREFs of ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 * Callers:
 *     ?StartScreenSaver@@YAXH@Z
 *     RawInputThread
 *     SetTimerCoalescingTolerance
 * Callees:
 *     _guard_dispatch_icall
 *     InternalSetTimer
 */

_QWORD *__fastcall ConfigureRITDelayableTimers(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v5; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void (**v22)(ForegroundLaunch *__hidden, bool); // rbx
  _QWORD *result; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // edi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9

  v4 = a1;
  if ( (dword_1403B1578 & 1) == 0 )
  {
    dword_1403B1578 |= 1u;
    qword_1403B0918 = (__int64)LastWokenThread::OnDaemonTimer;
    qword_1403B0920 = (__int64)DoPowerStateAndMonitor;
    qword_1403B0928 = (__int64)OnHideAppStartCursor;
  }
  v5 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( v4 )
  {
    if ( *(_QWORD *)(UserSessionState + 63824) )
    {
      v11 = W32GetUserSessionState(v8, v7, v9, v10);
      if ( v4 == 1 )
      {
        v16 = 1000LL;
      }
      else
      {
        v5 = *(_DWORD *)(v11 + 63816);
        v29 = *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 63812);
        v11 = W32GetUserSessionState(v31, v30, v32, v33);
        v16 = v29;
      }
      v17 = InternalSetTimer(
              0LL,
              *(_QWORD *)(v11 + 63824),
              v16,
              (__int64)lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_,
              v5,
              4);
      *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 63824) = v17;
    }
    v22 = &off_14035E290;
    do
    {
      LOBYTE(v8) = v4 == 1;
      ((void (__fastcall *)(__int64))*v22)(v8);
      result = &unk_14035E2A8;
      ++v22;
    }
    while ( v22 != (void (**)(ForegroundLaunch *__hidden, bool))&unk_14035E2A8 );
  }
  else
  {
    v24 = InternalSetTimer(
            0LL,
            *(_QWORD *)(UserSessionState + 63824),
            1000LL,
            (__int64)lambda_2bb7a2ff8864d6893c712a9e9ac801fb_::_lambda_invoker_cdecl_,
            0,
            4);
    result = (_QWORD *)W32GetUserSessionState(v26, v25, v27, v28);
    result[7978] = v24;
  }
  return result;
}
