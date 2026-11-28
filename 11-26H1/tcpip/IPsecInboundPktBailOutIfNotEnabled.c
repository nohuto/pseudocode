/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x140116C24
 * Callers:
 *     IpSecAhInitInbound @ 0x14019D518 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x140136CA8 (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 4965LL);
    if ( a3 == 50 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140232850 + 3);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232870);
    }
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232880);
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPsecInboundPktBailOutIfNotEnabled", 3249);
  }
  return v3;
}
