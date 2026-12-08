/*
 * XREFs of DrvIsDisplayStateCurrent
 * Callers:
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserSetDisplayConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvIsDisplayStateCurrent(__int64 a1, struct _GUID *a2)
{
  int v3; // ebx
  __int64 SessionState; // rax
  unsigned int v5; // r9d
  __int64 v6; // r8
  __int64 v7; // rcx

  v3 = a1;
  SessionState = W32GetSessionState(a1);
  v5 = 0;
  v6 = *(_QWORD *)(SessionState + 88);
  if ( !v3 || a2->Data1 == *(_DWORD *)(*(_QWORD *)(v6 + 1856) + 1573008LL) )
  {
    v7 = *(_QWORD *)(v6 + 1856);
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)(v7 + 1573032) && *(_DWORD *)a2->Data4 == *(_DWORD *)(v7 + 1573024) )
    {
      return 1;
    }
  }
  return v5;
}
