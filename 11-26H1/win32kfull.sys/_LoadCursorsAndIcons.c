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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 i; // rdi
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  _QWORD v25[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v3, v2, v4, v5) == v1 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    *(_DWORD *)(UserSessionState + 70304) |= 0x4000u;
    v12 = 0LL;
    for ( i = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 37448); i; i = *(_QWORD *)(i + 32) )
    {
      v14 = (unsigned int)*(unsigned __int16 *)(i + 74) - 1;
      if ( *(_WORD *)(i + 74) == 1 )
      {
        if ( *(_QWORD *)(i + 48) == i )
        {
          v16 = *(unsigned __int16 *)(i + 64);
          if ( (unsigned int)(v16 - 100) > 0x12 || *(_QWORD *)(W32GetUserSessionState(v14, v13) + 552 * v16 - 32152) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 566);
          }
          zzzInternalSetSystemCursor(i, (unsigned int)(v16 - 100), (const struct _UNICODE_STRING *)(i + 56), 0);
        }
      }
      else if ( *(_WORD *)(i + 74) == 3 )
      {
        v19 = *(unsigned __int16 *)(i + 64);
        v20 = W32GetUserSessionState(v14, v13);
        v22 = 552 * v19;
        *(_QWORD *)(i + 64) = *(unsigned __int16 *)(v20 + 552 * v19 - 21672);
        if ( (*(_DWORD *)(i + 80) & 4) != 0 )
        {
          v23 = W32GetUserSessionState(v22, v21);
          v25[1] = i;
          v25[0] = 552 * v19 + v23 - 21664;
          HMAssignmentLock((__int64)v25, 0LL);
        }
        else
        {
          v24 = *(_QWORD *)i;
          v14 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 21040);
          *(_QWORD *)(v14 + 6968) = v24;
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v14, v13) + 36296) )
    {
      v18 = *(__int64 **)(W32GetUserSessionState(v18, v17) + 36296);
      v12 = *v18;
    }
    *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 21040) + 6976LL) = v12;
  }
  return 1LL;
}
