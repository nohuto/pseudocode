/*
 * XREFs of WfpSignalIPsecDecryptComplete @ 0x1C013D8C4
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C02030C8 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x1C013D91C (WfpSignalIPsecDecryptCompleteInternal.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptComplete(int a1, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  v3 = WfpSignalIPsecDecryptCompleteInternal(a1, a2, a3, 0, 0LL);
  v4 = v3;
  if ( v3 )
    WfpReportError(v3, (int)"WfpSignalIPsecDecryptComplete");
  return v4;
}
