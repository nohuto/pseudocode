/*
 * XREFs of UserSetTimer
 * Callers:
 *     GreStartTimers
 *     vEnableSynchronize
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     SetRITTimer
 */

__int64 __fastcall UserSetTimer(int a1, __int64 a2)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = a1;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v10, a2);
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 58704) )
  {
    v8 = SetRITTimer(0LL, 0x32u, (__int64)GreSynchronizeTimer, 0);
  }
  else
  {
    v8 = 0LL;
  }
  if ( !(_BYTE)v10 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v6, v5, v7);
  }
  return v8;
}
