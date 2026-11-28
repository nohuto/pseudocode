/*
 * XREFs of ?Release@CPlayToTarget@@WCA@EAAKXZ @ 0x18015D700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPlayToTarget::Release(__int64 a1)
{
  return CDataTransferBrokerCallbacks::Release((CDataTransferBrokerCallbacks *)(a1 - 32));
}
