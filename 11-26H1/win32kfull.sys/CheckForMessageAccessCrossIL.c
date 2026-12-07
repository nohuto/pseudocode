/*
 * XREFs of CheckForMessageAccessCrossIL
 * Callers:
 *     ?CheckProcessIdentity@@YAHPEAUtagWND@@I_K_J@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _PostMessageCheckIL
 *     NtUserPostMessage
 *     NtUserPostThreadMessage
 *     xxxBroadcastMessageEx
 *     xxxInterSendMsgEx
 *     xxxRealDefWindowProc
 * Callees:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     ?IsMessageAllowedAcrossILByReceiver@@YAHPEBUtagPROCESSINFO@@PEAUtagWND@@I@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall CheckForMessageAccessCrossIL(
        __int64 a1,
        __int64 a2,
        struct tagWND *a3,
        unsigned int a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 *v16; // rdx
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  __int64 v19; // r14
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  int v21; // [rsp+38h] [rbp-50h]

  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned __int8)CheckForMessageAccessCrossILEx((const struct tagPROCESSINFO *)a2, a3, a4, a5, a6);
  }
  if ( a2 == a1 )
  {
    return 1LL;
  }
  if ( a4 == 717 )
  {
    return 0LL;
  }
  v12 = IsMessageAllowedAcrossILByReceiver((void *const **)a2, a3, a4);
  if ( !v12 )
  {
    v12 = IsMessageAlwaysAllowedAcrossIL(a4, v11, v13, v14);
    if ( !v12 )
    {
      if ( a4 == 274 && ((a5 - 61472) & 0xFFFFFFFFFFFFFEBFuLL) == 0 && a5 != 61792 )
      {
        return 1;
      }
      if ( (unsigned int)Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = (__int64 *)((a2 + 304) & -(__int64)(a2 != 0));
        v17 = -(__int64)(a1 != 0) & (a1 + 304);
      }
      else
      {
        if ( *(_QWORD *)a2 == *(_QWORD *)(W32GetUserGdiSessionState(v15) + 40) )
        {
          v20 = 0x2000LL;
          v21 = 0;
        }
        else
        {
          v20 = *(_QWORD *)(a2 + 304);
          v21 = *(_DWORD *)(a2 + 312);
        }
        v17 = a1 + 304;
        v16 = &v20;
      }
      v18 = UIPrivilegeIsolation::CheckAccess(v17, (__int64)v16, 0LL);
      v12 = v18;
      if ( v18 )
      {
        return v12;
      }
      if ( a3
        && a4 == 793
        && (v19 = *((_QWORD *)a3 + 2), *(struct tagWND **)(v19 + 1640) == a3)
        && *(_QWORD *)(v19 + 464) == *((_QWORD *)PtiCurrent() + 58) )
      {
        return 1;
      }
      else if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        EtwTraceUIPIMsgError(a1, a2, a4, a5, a6);
        UserSetLastError(5);
      }
    }
  }
  return v12;
}
