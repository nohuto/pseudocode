/*
 * XREFs of WfpSignalIPsecDecryptComplete
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram
 * Callees:
 *     WfpReportError
 *     WfpSignalIPsecDecryptCompleteInternal
 */

__int64 __fastcall WfpSignalIPsecDecryptComplete(NET_BUFFER_LIST *a1, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  v3 = WfpSignalIPsecDecryptCompleteInternal(a1, a2, a3, 0LL, 0LL);
  v4 = v3;
  if ( v3 )
  {
    WfpReportError(v3, "WfpSignalIPsecDecryptComplete");
  }
  return v4;
}
