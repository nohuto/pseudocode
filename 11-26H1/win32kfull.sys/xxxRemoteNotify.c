/*
 * XREFs of xxxRemoteNotify
 * Callers:
 *     NtUserRemoteNotify
 * Callees:
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxRemoteNotify(volatile void *Source)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 UserSessionState; // rax
  int Destination; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(W32GetUserGdiSessionState(Source) + 40);
  if ( PsGetCurrentProcess(v4, v3, v5, v6) != v2 )
  {
    return 3221225506LL;
  }
  Destination = 0;
  RtlCopyFromUser(&Destination, Source, 4uLL);
  if ( Destination == 11 )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    *(_DWORD *)(UserSessionState + 70304) |= 0x4000000u;
    goto LABEL_7;
  }
  if ( Destination == 12 )
  {
    v10 = W32GetUserSessionState(v9, v8);
    *(_DWORD *)(v10 + 70304) |= 0x8000000u;
LABEL_7:
    SetConnectCompletedState(1LL);
  }
  return 0LL;
}
