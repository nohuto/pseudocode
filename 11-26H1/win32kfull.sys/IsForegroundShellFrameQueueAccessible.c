/*
 * XREFs of ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?ShouldCallLowLevelHookOwner@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsForegroundShellFrameQueueAccessible(const struct tagTHREADINFO *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax

  v6 = 0;
  if ( !(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)a1 + 57)) )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4, v5) + 20056);
  v11 = *((_QWORD *)a1 + 58);
  if ( v7 != v11 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v11 + 556) & 0x2000000) == 0 )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20056);
  if ( !*(_QWORD *)(v13 + 136) )
  {
    return 0LL;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 20056) + 136LL) + 16LL);
  if ( !v16 )
  {
    return 0LL;
  }
  LOBYTE(v6) = *(_QWORD *)(v16 + 456) == *((_QWORD *)a1 + 57);
  return v6;
}
