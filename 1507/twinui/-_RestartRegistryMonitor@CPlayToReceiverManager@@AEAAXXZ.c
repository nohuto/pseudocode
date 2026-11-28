/*
 * XREFs of ?_RestartRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800F9380
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800F93E4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180444060 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPlayToReceiverManager::_RestartRegistryMonitor(CPlayToReceiverManager *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 && *((_QWORD *)this + 5) && *((_QWORD *)this + 7) )
  {
    ResetEvent(v2);
    if ( !RegNotifyChangeKeyValue(*((HKEY *)this + 5), 1, 0x10000004u, *((HANDLE *)this + 6), 1) )
      SetThreadpoolWait(*((PTP_WAIT *)this + 7), *((HANDLE *)this + 6), 0LL);
  }
}
