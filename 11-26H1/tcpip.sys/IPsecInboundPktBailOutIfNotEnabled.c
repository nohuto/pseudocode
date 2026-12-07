/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled
 * Callers:
 *     IpSecAhInitInbound
 * Callees:
 *     IPSecAuditEvent
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(_DWORD *a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 0x1365u);
    if ( a3 == 50 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140232850 + 3);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232870);
    }
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232880);
    v7 = WfpReportSysErrorAsNtStatus(v6, "IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v7;
    if ( v7 )
    {
      WfpReportErrorIPSec(v7, "IPsecInboundPktBailOutIfNotEnabled", 3249LL);
    }
  }
  return v3;
}
