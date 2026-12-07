/*
 * XREFs of ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CPlayToReceiverManager::_RestartRegistryMonitor(CPlayToReceiverManager *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 && *((_QWORD *)this + 6) && *((_QWORD *)this + 8) )
  {
    ResetEvent(v2);
    if ( !RegNotifyChangeKeyValue(*((HKEY *)this + 6), 1, 0x10000004u, *((HANDLE *)this + 7), 1) )
    {
      SetThreadpoolWait(*((PTP_WAIT *)this + 8), *((HANDLE *)this + 7), 0LL);
    }
  }
}
