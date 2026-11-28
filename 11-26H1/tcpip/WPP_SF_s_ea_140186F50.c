/*
 * XREFs of WPP_SF_s @ 0x140186F50
 * Callers:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140067D70 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     IpAttachNlClient @ 0x14012BAC0 (IpAttachNlClient.c)
 *     IpDetachNlClient @ 0x14012F740 (IpDetachNlClient.c)
 *     Ipv6AttachFlProvider @ 0x140132A70 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x140187300 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x140187420 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1401874B0 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x140187748 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x140188780 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1401887F8 (IppWaitModules.c)
 *     IppWaitNsip @ 0x140188890 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x1401967F0 (IppWaitNlp.c)
 *     Ipv4AttachFlProvider @ 0x1401A27E0 (Ipv4AttachFlProvider.c)
 *     IppCleanupModules @ 0x140261A5C (IppCleanupModules.c)
 *     IppStopModules @ 0x140261AE8 (IppStopModules.c)
 *     IPSecCanOffloadV1 @ 0x140274394 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x140274670 (IPSecCanOffloadV2.c)
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 *     IppStartModules @ 0x14028F4A8 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           0LL);
}
