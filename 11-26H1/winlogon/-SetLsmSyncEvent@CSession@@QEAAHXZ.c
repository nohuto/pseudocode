/*
 * XREFs of ?SetLsmSyncEvent@CSession@@QEAAHXZ @ 0x1400881DC
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004B700 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CSession::SetLsmSyncEvent(CSession *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 38);
  if ( v1 )
    return SetEvent(v1);
  SetLastError(0xDu);
  return 0;
}
