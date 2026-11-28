/*
 * XREFs of EdpWriteNetworkAppLearningEvtClient @ 0x1401BB6BC
 * Callers:
 *     EdpWriteAppLearningEvt @ 0x1401BB4A0 (EdpWriteAppLearningEvt.c)
 * Callees:
 *     EdpKRpcWriteNetworkAppLearningEvt @ 0x1401BB760 (EdpKRpcWriteNetworkAppLearningEvt.c)
 *     EfsAcquireRpcHandle @ 0x1402637C0 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x140263878 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x140263A38 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EdpWriteNetworkAppLearningEvtClient(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx

  if ( !(unsigned __int8)EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  v6 = EdpKRpcWriteNetworkAppLearningEvt(v4, a1, a2);
  if ( ((v6 + 1073610729) & 0xFFFFFFFA) != 0 || v6 == -1073610728 )
    goto LABEL_6;
  if ( (unsigned __int8)EfsRpcTryToReconnect(v5) )
  {
    v6 = EdpKRpcWriteNetworkAppLearningEvt(v7, a1, a2);
LABEL_6:
    EfsReleaseRpcHandle(v5);
  }
  return v6;
}
