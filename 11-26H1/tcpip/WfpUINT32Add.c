/*
 * XREFs of WfpUINT32Add @ 0x1400ED998
 * Callers:
 *     WfpAlepCopyByteBlob @ 0x1400ED87C (WfpAlepCopyByteBlob.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpUINT32Add(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax

  if ( (unsigned int)a1 > ~a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpUINT32Add", -1073741675);
    v3 = v5;
    if ( v5 )
      WfpReportError(v5, "WfpUINT32Add");
  }
  else
  {
    v3 = 0LL;
    *a3 = a2 + a1;
  }
  return v3;
}
