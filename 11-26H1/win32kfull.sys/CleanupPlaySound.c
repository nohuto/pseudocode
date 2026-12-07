/*
 * XREFs of CleanupPlaySound
 * Callers:
 *     <none>
 * Callees:
 *     PlaySoundDisconnect
 */

__int64 __fastcall CleanupPlaySound(int a1, int a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // rsi
  _QWORD *v6; // rdi

  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = UserSessionState;
  v6 = *(_QWORD **)(UserSessionState + 71816);
  if ( v6 )
  {
    if ( *v6 )
    {
      v3 = PlaySoundDisconnect(*(RPC_BINDING_HANDLE **)(UserSessionState + 71816));
      *v6 = 0LL;
    }
    Win32FreePool(*(void **)(v5 + 71816));
    *(_QWORD *)(v5 + 71816) = 0LL;
  }
  return v3;
}
