/*
 * XREFs of WfpSignalIPsecDecryptCompleteIkeV2
 * Callers:
 *     <none>
 * Callees:
 *     WfpSignalIPsecDecryptCompleteInternal
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteIkeV2(NET_BUFFER_LIST *a1, __int64 a2, __int64 a3)
{
  return WfpSignalIPsecDecryptCompleteInternal(a1, 0, 0, a2, a3);
}
