/*
 * XREFs of IPSecSetupEspInitInboundOperationState @ 0x14027A8F4
 * Callers:
 *     IpSecEspInitInbound @ 0x140026BB0 (IpSecEspInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IPSecInitConf @ 0x14027A410 (IPSecInitConf.c)
 *     IPSecInitAuth @ 0x14027A9F0 (IPSecInitAuth.c)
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
      inited = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecSetupEspInitInboundOperationState", -1070202875);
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
  inited = IPSecInitAuth(v7, a2, a6 + 256, a6 + 304, v8);
LABEL_6:
  v7 = inited;
  if ( inited )
    WfpReportErrorIPSec(inited, (int)"IPSecSetupEspInitInboundOperationState", 1307);
  return v7;
}
