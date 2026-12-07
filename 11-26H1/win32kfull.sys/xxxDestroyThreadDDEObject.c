/*
 * XREFs of xxxDestroyThreadDDEObject
 * Callers:
 *     NtUserCsDdeUninitialize
 *     NtUserDdeInitialize
 * Callees:
 *     xxxDestroyWindow
 */

__int64 __fastcall xxxDestroyThreadDDEObject(__int64 a1, _QWORD *a2)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rbx
  _QWORD *v11; // rcx
  _QWORD *i; // rax
  _QWORD *v13; // rcx
  _QWORD *j; // rax
  struct tagWND *v15; // rbx

  if ( *(_BYTE *)(_HMPheFromObject((__int64)a2) + 24) != 9
    || (*(_BYTE *)(_HMPheFromObject((__int64)a2) + 25) & 1) != 0
    || *(_QWORD *)(_HMPkheFromObject((__int64)a2) + 8) != a1 )
  {
    return 0LL;
  }
  if ( a2 == *(_QWORD **)(W32GetUserSessionState(v5, v4, v6) + 68024) )
  {
    v10 = a2[3];
    *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 68024) = v10;
  }
  else
  {
    v11 = *(_QWORD **)(W32GetUserSessionState(v8, v7, v9) + 68024);
    for ( i = (_QWORD *)v11[3]; i != a2; i = (_QWORD *)i[3] )
    {
      v11 = i;
    }
    v11[3] = a2[3];
  }
  v13 = *(_QWORD **)(a1 + 656);
  if ( a2 == v13 )
  {
    *(_QWORD *)(a1 + 656) = a2[4];
  }
  else
  {
    for ( j = (_QWORD *)v13[4]; j != a2; j = (_QWORD *)j[4] )
    {
      v13 = j;
    }
    v13[4] = a2[4];
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a2) )
  {
    v15 = (struct tagWND *)a2[6];
    if ( HMAssignmentUnlock((__int64)(a2 + 6)) )
    {
      HMFreeObject((__int64)a2);
      xxxDestroyWindow(v15);
    }
    else
    {
      HMFreeObject((__int64)a2);
    }
  }
  return 1LL;
}
