/*
 * XREFs of IPSecSetupEspInitInboundOperationState
 * Callers:
 *     IpSecEspInitInbound
 * Callees:
 *     IPSecInitAuth
 *     IPSecInitConf
 *     memmove
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecSetupEspInitInboundOperationState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        size_t Size,
        __int64 a6)
{
  __int64 v7; // rbx
  int v8; // ecx
  __int64 inited; // rax

  v7 = a1;
  if ( (_DWORD)Size )
  {
    if ( (unsigned __int64)a4 - 8 < (unsigned int)Size )
    {
      inited = WfpReportSysErrorAsNtStatus(a1, "IPSecSetupEspInitInboundOperationState", -1070202875);
      goto LABEL_6;
    }
    memmove((void *)(a6 + 304), (const void *)(a3 + 8), (unsigned int)Size);
  }
  v8 = *(_DWORD *)a6 & 0x200;
  if ( !v7 )
  {
    *(_QWORD *)(a6 + 248) = a2;
    IPSecInitConf(a2, 0LL, (const void *)(a6 + 304), 0, 0LL, a6 + 32, v8);
    return v7;
  }
  *(_QWORD *)(a6 + 280) = v7;
  inited = IPSecInitAuth(v7, a2, a6 + 256, (const void *)(a6 + 304), v8);
LABEL_6:
  v7 = inited;
  if ( inited )
  {
    WfpReportErrorIPSec(inited, "IPSecSetupEspInitInboundOperationState", 1307LL);
  }
  return v7;
}
