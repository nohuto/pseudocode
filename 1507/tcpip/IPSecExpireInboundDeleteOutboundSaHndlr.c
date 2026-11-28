/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0174F5C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01EF730 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecExpireInboundSa @ 0x1C01FE054 (IPSecExpireInboundSa.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0201F34 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C02020BC (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0202720 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C020BE04 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char v5; // [rsp+40h] [rbp+18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  v3 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( v3 )
    goto LABEL_9;
  IPSecAcquireWriteLockHashTable(&v5);
  v3 = IPSecLookupInboundSaBySPI(*(unsigned int *)(a2 + 24), &v6);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
    }
  }
  else
  {
    v3 = IPSecExpireInboundSa(v6);
  }
  IPSecReleaseWriteLockHashTable(&v5);
  if ( v3 )
LABEL_9:
    WfpReportErrorIPSec(v3, "IPSecExpireInboundDeleteOutboundSaHndlr");
  return v3;
}
