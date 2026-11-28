/*
 * XREFs of Ipv6pStartNextHeaderProcessor @ 0x1C009DEC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00218A0 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1C009E2A4 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1C009E2EC (IppInitializeReassembler.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall Ipv6pStartNextHeaderProcessor(__int64 a1)
{
  __int64 CurrentProcess; // rdi
  __int64 result; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1

  CurrentProcess = PsGetCurrentProcess(a1);
  result = IppInitializeReassembler((PKSPIN_LOCK)(a1 + 20392));
  if ( (int)result >= 0 )
  {
    v4 = (_QWORD *)(a1 + 552);
    v5 = 261LL;
    do
    {
      *v4 = 0LL;
      *((_DWORD *)v4 - 3) = 1;
      v4 += 8;
      --v5;
    }
    while ( v5 );
    IppInitializeSessionState(&MldSessionState);
    word_1C01C2588 = 1;
    word_1C01C2594 = 8;
    qword_1C01C2598 = (__int64)&MldHopByHopOption;
    memset(&EndpointSessionState, 0, 0x28uLL);
    EndpointSessionState = (__int64)&MldSessionState;
    *(_OWORD *)(a1 + 496) = *(_OWORD *)Ipv6pHopByHopOptionsDemux;
    *(_QWORD *)(a1 + 3144) = Ipv6pDeferredAuthenticateIpv6Header;
    *(_OWORD *)(a1 + 512) = *(_OWORD *)&off_1C01970C0;
    *(_OWORD *)(a1 + 528) = *(_OWORD *)&off_1C01970D0;
    *(_OWORD *)(a1 + 3248) = *(_OWORD *)Ipv6pRoutingHeaderDemux;
    *(_OWORD *)(a1 + 544) = xmmword_1C01970E0;
    *(_DWORD *)(a1 + 540) = 2;
    *(_OWORD *)(a1 + 3264) = *(_OWORD *)&off_1C0197040;
    *(_OWORD *)(a1 + 3280) = *(_OWORD *)&off_1C0197050;
    *(_OWORD *)(a1 + 3312) = *(_OWORD *)Ipv6FragmentDemux;
    *(_OWORD *)(a1 + 3296) = xmmword_1C0197060;
    *(_DWORD *)(a1 + 3292) = 2;
    *(_OWORD *)(a1 + 3328) = *(_OWORD *)&off_1C0197100;
    *(_OWORD *)(a1 + 3344) = xmmword_1C0197110;
    *(_OWORD *)(a1 + 3696) = *(_OWORD *)IpEspDemux;
    *(_OWORD *)(a1 + 3360) = xmmword_1C0197120;
    *(_DWORD *)(a1 + 3356) = 2;
    *(_OWORD *)(a1 + 3712) = *(_OWORD *)&off_1C0196F00;
    *(_OWORD *)(a1 + 3728) = *(_OWORD *)&off_1C0196F10;
    *(_OWORD *)(a1 + 3760) = *(_OWORD *)IpAhDemux;
    *(_OWORD *)(a1 + 3744) = xmmword_1C0196F20;
    *(_DWORD *)(a1 + 3740) = 2;
    *(_OWORD *)(a1 + 3776) = *(_OWORD *)&off_1C0196F40;
    *(_OWORD *)(a1 + 3792) = *(_OWORD *)&off_1C0196F50;
    *(_OWORD *)(a1 + 4272) = *(_OWORD *)&Ipv6pNoHeaderDemux;
    *(_OWORD *)(a1 + 3808) = xmmword_1C0196F60;
    *(_DWORD *)(a1 + 3804) = 2;
    *(_OWORD *)(a1 + 4288) = xmmword_1C0197000;
    *(_OWORD *)(a1 + 4304) = xmmword_1C0197010;
    *(_OWORD *)(a1 + 4320) = xmmword_1C0197020;
    *(_DWORD *)(a1 + 4316) = 2;
    result = WfpAleEndpointCreationHandler(
               0LL,
               23,
               2,
               58,
               CurrentProcess,
               0LL,
               (_SLIST_ENTRY *)&EndpointSessionState,
               0LL,
               (PSLIST_ENTRY *)&qword_1C01C1358);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 4208) = *(_OWORD *)&Icmpv6Demux;
      *(_OWORD *)(a1 + 4224) = xmmword_1C01C1330;
      *(_OWORD *)(a1 + 4240) = xmmword_1C01C1340;
      v6 = unk_1C01C1350;
      *(_OWORD *)(a1 + 4336) = *(_OWORD *)Ipv6pDestinationOptionsDemux;
      *(_OWORD *)(a1 + 4256) = v6;
      *(_DWORD *)(a1 + 4252) = 2;
      *(_OWORD *)(a1 + 4352) = *(_OWORD *)&off_1C0197080;
      *(_OWORD *)(a1 + 4368) = xmmword_1C0197090;
      *(_OWORD *)(a1 + 4384) = xmmword_1C01970A0;
      *(_DWORD *)(a1 + 4380) = 2;
      _InterlockedAdd(&IpngpReferenceCount, 1u);
      _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17508), 0x100u);
      return 0LL;
    }
  }
  return result;
}
