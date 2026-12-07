/*
 * XREFs of NtUserBroadcastThemeChangeEvent
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall NtUserBroadcastThemeChangeEvent(unsigned __int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 i; // rdi
  __int64 j; // rbx
  _BYTE v16[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]

  v4 = 0;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v16, v5, v6, v7);
  for ( i = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 37544); i; i = *(_QWORD *)(i + 384) )
  {
    for ( j = *(_QWORD *)(i + 344); j; j = *(_QWORD *)(j + 696) )
    {
      if ( *(_DWORD *)(j + 932) )
      {
        PostEventMessageEx((struct tagTHREADINFO *)j, *(struct tagQ **)(j + 464), 25LL, 0LL, 0, a1, a2, 0LL);
        v4 = 1;
      }
    }
  }
  if ( v16[0] )
  {
    --*(_DWORD *)(v17 + 28);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v4;
}
