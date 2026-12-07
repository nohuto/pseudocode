/*
 * XREFs of EdpWriteNetworkAppLearningEvtClient
 * Callers:
 *     EdpWriteAppLearningEvt
 * Callees:
 *     EdpKRpcWriteNetworkAppLearningEvt
 *     EfsAcquireRpcHandle
 *     EfsReleaseRpcHandle
 *     EfsRpcTryToReconnect
 */

__int64 __fastcall EdpWriteNetworkAppLearningEvtClient(__int64 a1, int a2)
{
  __int64 v4; // rcx
  unsigned int Pointer; // ebx
  __int64 v6; // rcx

  if ( !EfsAcquireRpcHandle() )
  {
    return (unsigned int)-1073610729;
  }
  Pointer = (unsigned int)EdpKRpcWriteNetworkAppLearningEvt(v4, a1, a2).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
  {
    goto LABEL_6;
  }
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EdpKRpcWriteNetworkAppLearningEvt(v6, a1, a2).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
