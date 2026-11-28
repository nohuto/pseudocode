/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C01F1ED8
 * Callers:
 *     IPSecInitAllModules @ 0x1C01F1AB4 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecCreateItomIfdb @ 0x1C01F18A4 (IPSecCreateItomIfdb.c)
 *     IPSecUpdateOffloadStatus @ 0x1C01F1F4C (IPSecUpdateOffloadStatus.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C01F1FE8 (IPSecRegisterOffloadNlClient.c)
 *     IPSecDeregisterOffloadNlClient @ 0x1C020A5B4 (IPSecDeregisterOffloadNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1)
{
  __int64 ItomIfdb; // rbx

  ItomIfdb = 0LL;
  if ( !*a1 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_684fe9d061d6bf4d29ea373b99ce4ba5_Traceguids);
    }
    ItomIfdb = IPSecRegisterOffloadNlClient();
    if ( ItomIfdb )
      goto LABEL_10;
    IPSecUpdateOffloadStatus();
    ItomIfdb = IPSecCreateItomIfdb();
    if ( ItomIfdb )
      goto LABEL_10;
  }
  *a1 = 1;
  if ( ItomIfdb )
  {
LABEL_10:
    IPSecDeregisterOffloadNlClient();
    if ( ItomIfdb )
      WfpReportErrorIPSec(ItomIfdb, "IPSecInitializeTaskOffloadModule");
  }
  return ItomIfdb;
}
