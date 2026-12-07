/*
 * XREFs of ?_LoadCursorsAndIcons@@YAHXZ
 * Callers:
 *     NtUserLoadCursorsAndIcons
 * Callees:
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall _LoadCursorsAndIcons(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rsi
  int v15; // edx
  __int64 v16; // rcx
  __int64 i; // rdi
  __int64 v18; // r8
  __int64 v19; // rbx
  int v20; // edx
  __int64 *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // edx
  __int64 v26; // r8
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rbx
  _QWORD v30[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v3, v2, v4, v5) == v1 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    *(_DWORD *)(UserSessionState + 70304) |= 0x4000u;
    v14 = 0LL;
    for ( i = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 37448); i; i = *(_QWORD *)(i + 32) )
    {
      LODWORD(v16) = *(unsigned __int16 *)(i + 74) - 1;
      if ( *(_WORD *)(i + 74) == 1 )
      {
        if ( *(_QWORD *)(i + 48) == i )
        {
          v19 = *(unsigned __int16 *)(i + 64);
          if ( (unsigned int)(v19 - 100) > 0x12 || *(_QWORD *)(W32GetUserSessionState(0, v15, v18) + 552 * v19 - 32152) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 566);
          }
          zzzInternalSetSystemCursor(i, (unsigned int)(v19 - 100), (const struct _UNICODE_STRING *)(i + 56), 0LL);
        }
      }
      else if ( *(_WORD *)(i + 74) == 3 )
      {
        v23 = *(unsigned __int16 *)(i + 64);
        v24 = W32GetUserSessionState(2, v15, v18);
        v27 = 552 * v23;
        *(_QWORD *)(i + 64) = *(unsigned __int16 *)(v24 + 552 * v23 - 21672);
        if ( (*(_DWORD *)(i + 80) & 4) != 0 )
        {
          v28 = W32GetUserSessionState(v27, v25, v26);
          v30[1] = i;
          v30[0] = 552 * v23 + v28 - 21664;
          HMAssignmentLock((__int64)v30, 0LL);
        }
        else
        {
          v29 = *(_QWORD *)i;
          v16 = *(_QWORD *)(W32GetUserSessionState(v27, v25, v26) + 21040);
          *(_QWORD *)(v16 + 6968) = v29;
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v16, v15, v18) + 36296) )
    {
      v21 = *(__int64 **)(W32GetUserSessionState((_DWORD)v21, v20, v22) + 36296);
      v14 = *v21;
    }
    *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)v21, v20, v22) + 21040) + 6976LL) = v14;
  }
  return 1LL;
}
