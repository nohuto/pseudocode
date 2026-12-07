/*
 * XREFs of ?PlaySync@CUserPlaySound@@AEAAJK@Z
 * Callers:
 *     ?xxxPlaySoundAsynchronous@CUserPlaySound@@SAJK@Z
 *     PostPlaySoundMessage
 *     xxxMessageBeep
 *     xxxProcessEventMessage
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     PlaySoundPostMessage
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CUserPlaySound::PlaySync(CUserPlaySound *this, int a2)
{
  unsigned int v4; // edi
  int CurrentWin32kSessionId; // eax

  v4 = 0;
  W32AcquirePushLockSharedEx((PULONG_PTR)this + 1, 0);
  if ( *(_QWORD *)this )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v4 = PlaySoundPostMessage(*(RPC_BINDING_HANDLE *)this, CurrentWin32kSessionId, a2);
  }
  ExReleasePushLockSharedEx((PULONG_PTR)this + 1, 0);
  KeLeaveCriticalRegion();
  return v4;
}
