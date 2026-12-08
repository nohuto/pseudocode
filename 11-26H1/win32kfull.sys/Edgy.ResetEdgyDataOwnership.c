/*
 * XREFs of ?ResetEdgyDataOwnership@Edgy@@YAXXZ
 * Callers:
 *     ResetEdgyDataOwnershipForCurrentThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall Edgy::ResetEdgyDataOwnership(Edgy *this, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx

  if ( *(_QWORD *)(W32GetUserSessionState(this, a2) + 20312) )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20312);
    if ( *(_QWORD *)(v5 + 5400) )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20312);
      v7 = PtiCurrent();
      v9 = *(_QWORD *)(v6 + 5400);
      if ( *(struct tagTHREADINFO **)(v9 + 288) == v7 )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20312);
        *(_QWORD *)(*(_QWORD *)(v10 + 5400) + 288LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v11) + 20312) + 5400LL) + 16LL) = 0;
      }
    }
  }
}
