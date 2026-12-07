/*
 * XREFs of WfpSizeTMultiply
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState
 *     WfpAlepCopyCredentialData
 *     WfpAleSetOrClearPeerTokenInformation
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpSizeTMultiply(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  if ( a1 <= 0xFFFFFFFFFFFFFFFFuLL / a2 )
  {
    v4 = 0LL;
    *a3 = a2 * a1;
  }
  else
  {
    v3 = WfpReportSysErrorAsNtStatus(a1, "WfpSizeTMultiply", -1073741675);
    v4 = v3;
    if ( v3 )
    {
      WfpReportError(v3, "WfpSizeTMultiply");
    }
  }
  return v4;
}
