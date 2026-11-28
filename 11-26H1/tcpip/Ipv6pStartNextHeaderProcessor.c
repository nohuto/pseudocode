/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1401A8EB0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1400B7B34 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1401955B0 (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v8; // rax

  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 22352));
  if ( (int)result >= 0 )
  {
    for ( i = 0LL; i != 261; ++i )
    {
      v8 = 9 * i;
      *(_DWORD *)(a1 + 8 * v8 + 556) = 1;
      *(_QWORD *)(a1 + 8 * v8 + 568) = 0LL;
    }
    IppInitializeSessionState((__int64)&MldSessionState);
    EndpointSessionState = (__int64)&MldSessionState;
    xmmword_140232248 = 0LL;
    word_1402322A8 = 1;
    xmmword_140232258 = 0LL;
    word_1402322B4 = 8;
    qword_1402322B8 = (__int64)&MldHopByHopOption;
    *(_OWORD *)(a1 + 504) = Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3488) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 520) = *(_OWORD *)&off_1401E1E60;
    *(_OWORD *)(a1 + 536) = *(_OWORD *)&off_1401E1E70;
    *(_OWORD *)(a1 + 552) = xmmword_1401E1E80;
    *(_QWORD *)(a1 + 568) = 0LL;
    *(_OWORD *)(a1 + 3600) = Ipv6pRoutingHeaderDemux;
    *(_DWORD *)(a1 + 556) = 2;
    *(_OWORD *)(a1 + 3616) = *(_OWORD *)&off_1401E1DC0;
    *(_OWORD *)(a1 + 3632) = *(_OWORD *)&off_1401E1DD0;
    *(_OWORD *)(a1 + 3648) = xmmword_1401E1DE0;
    *(_QWORD *)(a1 + 3664) = 0LL;
    *(_OWORD *)(a1 + 3672) = Ipv6FragmentDemux;
    *(_DWORD *)(a1 + 3652) = 2;
    *(_OWORD *)(a1 + 3688) = *(_OWORD *)&off_1401E1EB0;
    *(_OWORD *)(a1 + 3704) = xmmword_1401E1EC0;
    *(_OWORD *)(a1 + 3720) = xmmword_1401E1ED0;
    *(_QWORD *)(a1 + 3736) = 0LL;
    *(_OWORD *)(a1 + 4104) = IpEspDemux;
    *(_DWORD *)(a1 + 3724) = 2;
    *(_OWORD *)(a1 + 4120) = *(_OWORD *)off_1401E12B0;
    *(_OWORD *)(a1 + 4136) = unk_1401E12C0;
    *(_OWORD *)(a1 + 4152) = xmmword_1401E12D0;
    *(_QWORD *)(a1 + 4168) = 0LL;
    *(_OWORD *)(a1 + 4176) = IpAhDemux;
    *(_DWORD *)(a1 + 4156) = 2;
    *(_OWORD *)(a1 + 4192) = *(_OWORD *)&off_1401E1260;
    *(_OWORD *)(a1 + 4208) = unk_1401E1270;
    *(_OWORD *)(a1 + 4224) = xmmword_1401E1280;
    *(_QWORD *)(a1 + 4240) = 0LL;
    *(_OWORD *)(a1 + 4752) = Ipv6pNoHeaderDemux;
    *(_DWORD *)(a1 + 4228) = 2;
    *(_OWORD *)(a1 + 4768) = xmmword_1401E1D70;
    *(_OWORD *)(a1 + 4784) = xmmword_1401E1D80;
    *(_OWORD *)(a1 + 4800) = xmmword_1401E1D90;
    *(_QWORD *)(a1 + 4816) = 0LL;
    *(_DWORD *)(a1 + 4804) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               0x17u,
               2,
               58,
               CurrentProcess,
               0LL,
               (__int64)&EndpointSessionState,
               0LL,
               (volatile signed __int32 **)&qword_14022ACF0);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4680) = Icmpv6Demux;
      *(_OWORD *)(a1 + 4696) = *(_OWORD *)&off_14022ACC0;
      *(_OWORD *)(a1 + 4712) = xmmword_14022ACD0;
      *(_OWORD *)(a1 + 4728) = xmmword_14022ACE0;
      *(_QWORD *)(a1 + 4744) = qword_14022ACF0;
      *(_OWORD *)(a1 + 4824) = Ipv6pDestinationOptionsDemux;
      *(_DWORD *)(a1 + 4732) = 2;
      *(_OWORD *)(a1 + 4840) = *(_OWORD *)&off_1401E1E10;
      *(_OWORD *)(a1 + 4856) = *(_OWORD *)&off_1401E1E20;
      *(_OWORD *)(a1 + 4872) = xmmword_1401E1E30;
      *(_QWORD *)(a1 + 4888) = 0LL;
      *(_DWORD *)(a1 + 4876) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x100u);
      return 0LL;
    }
  }
  return result;
}
