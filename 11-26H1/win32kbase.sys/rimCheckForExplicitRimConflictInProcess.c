/*
 * XREFs of rimCheckForExplicitRimConflictInProcess
 * Callers:
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 * Callees:
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall rimCheckForExplicitRimConflictInProcess(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bp
  __int16 v4; // r14
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD **v13; // rdi
  __int64 v14; // r8
  _QWORD *v15; // r9
  __int64 v16; // rax

  v3 = a3;
  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v10 = 0;
  v13 = (_QWORD **)(W32GetUserSessionState(v8, v7, v9) + 112);
  v15 = *v13;
  while ( v15 != v13 )
  {
    v12 = (__int64)(v15 - 2);
    v15 = (_QWORD *)*v15;
    if ( !*(_BYTE *)(v12 + 81)
      && !*(_BYTE *)(v12 + 80)
      && *(_QWORD *)(v12 + 32) == a1
      && (unsigned int)rimIsExplicitRimUsagesMatchingUsages(v12, v4, v3) )
    {
      v10 = 1;
      break;
    }
  }
  v16 = W32GetUserSessionState(v12, v11, v14);
  RIMUnlockExclusive((unsigned __int64 *)(v16 + 48));
  return v10;
}
