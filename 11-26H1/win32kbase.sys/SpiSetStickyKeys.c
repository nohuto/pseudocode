/*
 * XREFs of ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?WriteRegStringValue@@YAHIPEBG0@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     __security_check_cookie
 *     ApiSetEditionCallAccessibilityHook
 *     ApiSetEditionPostShellHookMessages
 *     memmove
 *     memset
 */

__int64 __fastcall SpiSetStickyKeys(int a1, _WORD *a2, int a3, unsigned int a4, int *a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // r14d
  __int64 v16; // rcx
  int v17; // ecx
  unsigned int v18; // r9d
  size_t v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v27; // [rsp+20h] [rbp-98h] BYREF
  unsigned __int16 v28[40]; // [rsp+30h] [rbp-88h] BYREF

  memset(v28, 0, sizeof(v28));
  UserSessionState = W32GetUserSessionState(v10, v9);
  v15 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 21740) & 1;
  if ( (a1 & 0xFFFFFFF7) != 0 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)a2 != 8 )
  {
    return 0LL;
  }
  a2[3] = 0;
  v16 = *((unsigned int *)a2 + 1);
  if ( (*((_DWORD *)a2 + 1) & 0x1FF) != (_DWORD)v16 )
  {
    return 0LL;
  }
  v17 = *(_DWORD *)(W32GetUserSessionState(v16, v14) + 21740);
  v18 = *((_DWORD *)a2 + 1) | 2;
  if ( (v17 & 2) == 0 )
  {
    v18 = *((_DWORD *)a2 + 1) & 0xFFFFFFFD;
  }
  *((_DWORD *)a2 + 1) = v18;
  if ( a3 )
  {
    RtlStringCchPrintfW(v28, 40LL, L"%d");
    a4 = (unsigned int)WriteRegStringValue(0xEu, L"Flags", v28);
    *a5 = a4;
  }
  if ( !a4 )
  {
    return 0LL;
  }
  v19 = *(unsigned int *)a2;
  v27 = *(_QWORD *)(UserSessionState + 21736);
  memmove((void *)(UserSessionState + 21736), a2, v19);
  *(_DWORD *)(UserSessionState + 21736) = 8;
  v23 = *(unsigned int *)(W32GetUserSessionState(v21, v20) + 21740);
  if ( (v23 & 1) == 0 )
  {
    if ( v15 )
    {
      xxxTurnOffStickyKeys(v23, v22, v24);
    }
  }
  SetAccessEnabledFlag(v23, v22, v24);
  ApiSetEditionCallAccessibilityHook(1LL);
  ApiSetEditionPostShellHookMessages(v25, 1LL, (__int64)&v27, UserSessionState + 21736);
  return 1LL;
}
