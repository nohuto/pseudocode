/*
 * XREFs of IPSecSetupAhInitInboundOperationState @ 0x14026D35C
 * Callers:
 *     IpSecAhInitInbound @ 0x14019D518 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IPSecInitAuth @ 0x14027A9F0 (IPSecInitAuth.c)
 */

__int64 __fastcall IPSecSetupAhInitInboundOperationState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 inited; // rax
  int v7; // eax
  __int64 v8; // rbx

  if ( a4 )
  {
    if ( (unsigned __int64)a3 - 12 < a4 )
    {
      inited = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecSetupAhInitInboundOperationState", -1070202875);
      goto LABEL_6;
    }
    memmove((void *)(a5 + 304), (const void *)(a2 + 12), a4);
  }
  v7 = *(_DWORD *)a5 & 0x200;
  *(_QWORD *)(a5 + 280) = a1;
  inited = IPSecInitAuth(a1, 0LL, a5 + 256, a5 + 304, v7);
LABEL_6:
  v8 = inited;
  if ( inited )
    WfpReportErrorIPSec(inited, (int)"IPSecSetupAhInitInboundOperationState", 716);
  return v8;
}
