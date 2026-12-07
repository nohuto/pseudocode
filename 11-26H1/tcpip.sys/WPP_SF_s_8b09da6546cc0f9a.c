/*
 * XREFs of WPP_SF_s
 * Callers:
 *     IpAttachNlClient
 *     IpAttachNsiClient
 *     IpDetachFlProvider
 *     IpDetachNlClient
 *     IpDetachNsiClient
 *     IppCleanupModules
 *     IppDetachFlProviderComplete
 *     IppDetachNlClientCompleteWorkerRoutine
 *     IppStartModules
 *     IppStopModules
 *     IppWaitFlc
 *     IppWaitModules
 *     IppWaitNlp
 *     IppWaitNsip
 *     IPSecCanOffloadV1
 *     IPSecCanOffloadV2
 *     Ipv4AttachFlProvider
 *     Ipv6AttachFlProvider
 *     NlStartup
 *     WfpTraceEnterFunction
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           0LL);
}
