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

__int64 __fastcall DoInputCheck(char a1, int a2, __int64 a3)
{
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct tagTHREADINFO *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagTHREADINFO *v15; // rcx

  if ( (a1 & 1) != 0 && (**(_DWORD **)(W32GetUserSessionState(a1, a2, a3) + 21040) & 0x2000) != 0 )
  {
    return 1LL;
  }
  v5 = PtiCurrent();
  v9 = v5;
  if ( (a1 & 0x20) != 0 && !(unsigned __int8)Win32ProcessCapability::Injection(*((_QWORD *)v5 + 57)) )
  {
    return 6LL;
  }
  if ( (a1 & 2) != 0 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState((_BYTE)v7, v6, v8) + 20312);
    if ( *((_QWORD *)v9 + 61) != v7 )
    {
      return 2LL;
    }
  }
  if ( (a1 & 4) != 0 && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v9 + 232), 0x20u) )
  {
    v10 = *(_QWORD *)(W32GetUserGdiSessionState(v7) + 40);
    if ( PsGetCurrentProcess(v12, v11, v13, v14) != v10 )
    {
      return 3LL;
    }
  }
  if ( (a1 & 8) != 0 )
  {
    v15 = *(struct tagTHREADINFO **)(W32GetUserSessionState((_BYTE)v7, v6, v8) + 20112);
    if ( v15 )
    {
      if ( v15 != v9 )
      {
        return 4LL;
      }
    }
  }
  if ( (a1 & 0x10) != 0 && !(unsigned int)IsGpqForegroundAccessibleCurrent(1LL, v6) )
  {
    return 5LL;
  }
  if ( (a1 & 0x40) != 0 )
  {
    return (unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v9 + 57), 512LL) == 0 ? 7 : 0;
  }
  return 0LL;
}
