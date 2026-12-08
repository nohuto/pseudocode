/*
 * XREFs of CleanupPlaySound
 * Callers:
 *     <none>
 * Callees:
 *     PlaySoundDisconnect
 */

__int64 __fastcall CleanupPlaySound(__int64 a1, __int64 a2)
{
  unsigned __int32 v2; // ebx
  __int64 UserSessionState; // rax
  __int64 v4; // rsi
  _QWORD *v5; // rdi

  v2 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserSessionState;
  v5 = *(_QWORD **)(UserSessionState + 71816);
  if ( v5 )
  {
    if ( *v5 )
    {
      v2 = PlaySoundDisconnect(*(RPC_BINDING_HANDLE **)(UserSessionState + 71816));
      *v5 = 0LL;
    }
    Win32FreePool(*(void **)(v4 + 71816));
    *(_QWORD *)(v4 + 71816) = 0LL;
  }
  return v2;
}
