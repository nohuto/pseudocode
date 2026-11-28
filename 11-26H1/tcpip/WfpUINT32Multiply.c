/*
 * XREFs of WfpUINT32Multiply @ 0x14012FEBC
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027D9F4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IdpProcessEnumStateIoctl @ 0x14028635C (IdpProcessEnumStateIoctl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpUINT32Multiply(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax

  if ( (unsigned int)a1 > 0xFFFFFFFF / a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpUINT32Multiply", -1073741675);
    v3 = v5;
    if ( v5 )
      WfpReportError(v5, "WfpUINT32Multiply");
  }
  else
  {
    v3 = 0LL;
    *a3 = a2 * a1;
  }
  return v3;
}
