/*
 * XREFs of ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 * Callers:
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     ?IsMessageAllowedAcrossILByReceiver@@YAHPEBUtagPROCESSINFO@@PEAUtagWND@@I@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserCheckForMessageAccessWithWindowCapability@@YA_NPEAUtagWND@@I@Z
 *     __security_check_cookie
 *     Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

char __fastcall CheckForMessageAccessCrossILEx(
        const struct tagPROCESSINFO *a1,
        struct tagWND *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  const struct tagPROCESSINFO *v11; // rsi
  __int64 v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v17; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+38h] [rbp-50h]

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v11 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v11 = (const struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  if ( a1 == v11 )
  {
    return 1;
  }
  if ( a3 != 717 )
  {
    if ( a3 == 274 && ((a4 - 61472) & 0xFFFFFFFFFFFFFEBFuLL) == 0 && a4 != 61792
      || (unsigned int)IsMessageAlwaysAllowedAcrossIL(a3, v10) )
    {
      return 1;
    }
    if ( (unsigned int)Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = (__int64 *)(((unsigned __int64)a1 + 304) & -(__int64)(a1 != 0LL));
      v14 = -(__int64)(v11 != 0LL) & ((unsigned __int64)v11 + 304);
    }
    else
    {
      if ( *(_QWORD *)a1 == *(_QWORD *)(W32GetUserGdiSessionState(v12) + 40) )
      {
        v17 = 0x2000LL;
        v18 = 0;
      }
      else
      {
        v17 = *((_QWORD *)a1 + 38);
        v18 = *((_DWORD *)a1 + 78);
      }
      v14 = (__int64)v11 + 304;
      v13 = &v17;
    }
    if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(v14, (__int64)v13, 0LL) )
    {
      return 1;
    }
    if ( a2 )
    {
      if ( a3 == 793 )
      {
        v15 = *((_QWORD *)a2 + 2);
        if ( *(struct tagWND **)(v15 + 1640) == a2 && *(_QWORD *)(v15 + 464) == *((_QWORD *)PtiCurrent() + 58) )
        {
          return 1;
        }
      }
    }
    if ( (unsigned int)IsMessageAllowedAcrossILByReceiver((void *const **)a1, a2, a3)
      || a2 && UserCheckForMessageAccessWithWindowCapability(a2, a3) )
    {
      return 1;
    }
  }
  EtwTraceUIPIMsgError((__int64)v11, (__int64)a1, a3, a4, a5);
  UserSetLastError(5);
  return 0;
}
