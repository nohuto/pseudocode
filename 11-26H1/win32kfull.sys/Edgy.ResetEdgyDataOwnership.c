/*
 * XREFs of ?ResetEdgyDataOwnership@Edgy@@YAXXZ
 * Callers:
 *     ResetEdgyDataOwnershipForCurrentThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall Edgy::ResetEdgyDataOwnership(Edgy *this, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  struct tagTHREADINFO *v10; // rax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8

  if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)this, a2, a3) + 20312) )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20312);
    if ( *(_QWORD *)(v7 + 5400) )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20312);
      v10 = PtiCurrent();
      v13 = *(_QWORD *)(v9 + 5400);
      if ( *(struct tagTHREADINFO **)(v13 + 288) == v10 )
      {
        v14 = *(_QWORD *)(W32GetUserSessionState(v13, v11, v12) + 20312);
        *(_QWORD *)(*(_QWORD *)(v14 + 5400) + 288LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v15, v16) + 20312) + 5400LL) + 16LL) = 0;
      }
    }
  }
}
