/*
 * XREFs of CheckCursorClipAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     CheckGrantedAccess
 *     CheckWinstaAttributeAccess
 */

__int64 __fastcall CheckCursorClipAccess(__int64 a1, __int64 a2)
{
  int v2; // ebp
  int v3; // esi
  struct tagTHREADINFO *CurrentLogicalCursorThread; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  struct tagTHREADINFO *v7; // rdi
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  bool v12; // zf
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  struct tagRECT v21; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  v3 = a1;
  CurrentLogicalCursorThread = _GetCurrentLogicalCursorThread(a1, a2);
  v6 = 0;
  v7 = CurrentLogicalCursorThread;
  if ( v3 )
  {
    v8 = v3 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        return 1LL;
      }
      if ( (unsigned int)IsDesktopApp(*((_QWORD *)CurrentLogicalCursorThread + 57)) )
      {
        return 0LL;
      }
      v9 = *((_QWORD *)v7 + 57);
      v10 = v9 + 308;
      if ( !v9 )
      {
        v10 = 4LL;
      }
      if ( !*(_DWORD *)v10 )
      {
        return 0LL;
      }
      if ( !(unsigned int)InForegroundQueue((const struct tagPROCESSINFO **)v7, 0) )
      {
        return 0LL;
      }
      v11 = *(_QWORD *)(*((_QWORD *)v7 + 57) + 824LL);
      if ( !v11 )
      {
        return 0LL;
      }
      v12 = (*(_DWORD *)(v11 + 100) & 1) == 0;
    }
    else
    {
      v12 = (unsigned int)CheckGrantedAccess(*(_DWORD *)(*((_QWORD *)CurrentLogicalCursorThread + 57) + 688LL), 2u) == 0;
    }
    return !v12;
  }
  v15 = *(_QWORD *)(W32GetUserGdiSessionState(v5) + 40);
  if ( **((_QWORD **)v7 + 57) != v15
    && !(unsigned int)CheckWinstaAttributeAccess(16LL)
    && (!(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v7 + 57))
     || !(unsigned int)IsGpqForegroundAccessibleForPti(v7, 1u)) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v15, v14, v16);
  CCursorClip::GetClip(*(_QWORD *)(UserSessionState + 37408), (__int64)&v21);
  if ( *((_QWORD *)v7 + 58) == *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 20056) || v2 )
  {
    return 1LL;
  }
  LOBYTE(v6) = !IsRectEmptyInl(&v21);
  return v6;
}
