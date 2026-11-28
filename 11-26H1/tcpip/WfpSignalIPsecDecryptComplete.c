/*
 * XREFs of WfpSignalIPsecDecryptComplete @ 0x140171784
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026E57C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x14010EDF4 (WfpSignalIPsecDecryptCompleteInternal.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptComplete(NET_BUFFER_LIST *a1, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  v3 = WfpSignalIPsecDecryptCompleteInternal(a1, a2, a3, 0LL, 0LL);
  v4 = v3;
  if ( v3 )
    WfpReportError(v3, "WfpSignalIPsecDecryptComplete");
  return v4;
}
