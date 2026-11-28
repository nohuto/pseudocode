/*
 * XREFs of IPSecSetupEspInitInboundOperationState @ 0x1C0200A80
 * Callers:
 *     IpSecEspInitInbound @ 0x1C0173E10 (IpSecEspInitInbound.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecInitAuth @ 0x1C02064B0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0206650 (IPSecInitConf.c)
 */

__int64 __fastcall IPSecSetupEspInitInboundOperationState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        size_t Size,
        __int64 a6)
{
  __int64 inited; // rbx
  int v9; // eax
  int v10; // ecx

  inited = 0LL;
  if ( (_DWORD)Size )
  {
    if ( (unsigned __int64)a4 - 8 < (unsigned int)Size )
    {
      inited = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecSetupEspInitInboundOperationState", -1070202875);
      goto LABEL_9;
    }
    memmove((void *)(a6 + 304), (const void *)(a3 + 8), (unsigned int)Size);
  }
  if ( a1 )
  {
    v9 = *(_DWORD *)a6 & 0x200;
    *(_QWORD *)(a6 + 280) = a1;
    inited = IPSecInitAuth(a1, a2, a6 + 256, a6 + 304, v9);
    if ( !inited )
      return inited;
  }
  else
  {
    v10 = *(_DWORD *)a6 & 0x200;
    *(_QWORD *)(a6 + 248) = a2;
    IPSecInitConf(a2, 0, a6 + 304, 0, 0LL, a6 + 32, v10);
  }
LABEL_9:
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecSetupEspInitInboundOperationState");
  return inited;
}
