/*
 * XREFs of ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPlaybackManager::UnregisterSessionIdleNotification(CPlaybackManager *this)
{
  if ( *((_DWORD *)this + 58) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 40LL))(*((_QWORD *)this + 26));
    *((_DWORD *)this + 58) = 0;
  }
}
