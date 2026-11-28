/*
 * XREFs of WPP_SF_S @ 0x140135F08
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140003D9C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IpIpsProviderReferenceNextHop @ 0x14001AEA0 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderClonePacket @ 0x14001AF40 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1400F1B10 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1400F1C10 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderDropPackets @ 0x1400F1E20 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderReturnPackets @ 0x1400F1F70 (IpIpsProviderReturnPackets.c)
 *     IpIpsProviderReleasePackets @ 0x1401150F0 (IpIpsProviderReleasePackets.c)
 *     IpAttachIpsClient @ 0x140192190 (IpAttachIpsClient.c)
 *     IpDetachIpsClient @ 0x140192690 (IpDetachIpsClient.c)
 *     IpIpsProviderInjectPackets @ 0x140192BC0 (IpIpsProviderInjectPackets.c)
 *     IpIpsProviderPendPackets @ 0x140192CA0 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderSendIcmpError @ 0x1401930B0 (IpIpsProviderSendIcmpError.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x140193430 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           0LL);
}
