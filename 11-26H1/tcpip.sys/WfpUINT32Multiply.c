/*
 * XREFs of WfpUINT32Multiply
 * Callers:
 *     IdpProcessEnumStateIoctl
 *     IPsecCopyAndOptionalRefIPsecIdInternal
 *     WfpAlepSetPeerTarget
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpUINT32Multiply(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax

  if ( (unsigned int)a1 > 0xFFFFFFFF / a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, "WfpUINT32Multiply", -1073741675);
    v3 = v5;
    if ( v5 )
    {
      WfpReportError(v5, "WfpUINT32Multiply");
    }
  }
  else
  {
    v3 = 0LL;
    *a3 = a2 * a1;
  }
  return v3;
}
