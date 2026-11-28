/*
 * XREFs of WfpAleGetPeerTokenInformation @ 0x1C0147F8C
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0202478 (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 */

__int64 __fastcall WfpAleGetPeerTokenInformation(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax

  v2 = *(_DWORD **)(a1 + 216);
  v3 = 0LL;
  *a2 = 0LL;
  if ( v2 && *v2 )
  {
    *a2 = v2;
  }
  else
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAleGetPeerTokenInformation", -1073741275);
    v3 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"WfpAleGetPeerTokenInformation");
  }
  return v3;
}
