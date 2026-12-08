/*
 * XREFs of ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     EditionIsRIMInjectionBlocked
 *     xxxInjectTouchInput
 * Callees:
 *     ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckGrantedAccess
 */

__int64 __fastcall DoInputCheck(__int64 a1, __int64 a2)
{
  char v2; // di
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagTHREADINFO *v13; // rcx

  v2 = a1;
  if ( (a1 & 1) != 0 && (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21040) & 0x2000) != 0 )
  {
    return 1LL;
  }
  v4 = PtiCurrent();
  v7 = v4;
  if ( (v2 & 0x20) != 0 && !(unsigned __int8)Win32ProcessCapability::Injection(*((_QWORD *)v4 + 57)) )
  {
    return 6LL;
  }
  if ( (v2 & 2) != 0 )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20312);
    if ( *((_QWORD *)v7 + 61) != v6 )
    {
      return 2LL;
    }
  }
  if ( (v2 & 4) != 0 && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v7 + 232), 0x20u) )
  {
    v8 = *(_QWORD *)(W32GetUserGdiSessionState(v6) + 40);
    if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
    {
      return 3LL;
    }
  }
  if ( (v2 & 8) != 0 )
  {
    v13 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v6, v5) + 20112);
    if ( v13 )
    {
      if ( v13 != v7 )
      {
        return 4LL;
      }
    }
  }
  if ( (v2 & 0x10) != 0 && !(unsigned int)IsGpqForegroundAccessibleCurrent(1LL, v5) )
  {
    return 5LL;
  }
  if ( (v2 & 0x40) != 0 )
  {
    return (unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v7 + 57), 512LL) == 0 ? 7 : 0;
  }
  return 0LL;
}
