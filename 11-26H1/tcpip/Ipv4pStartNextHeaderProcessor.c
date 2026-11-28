/*
 * XREFs of Ipv4pStartNextHeaderProcessor @ 0x1401A5260
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     IppInitializeSessionState @ 0x1400B7B34 (IppInitializeSessionState.c)
 *     IppInitializeReassembler @ 0x1401955B0 (IppInitializeReassembler.c)
 */

__int64 __fastcall Ipv4pStartNextHeaderProcessor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
    result = WfpAleEndpointCreationHandler(
               0LL,
               2u,
               2,
               1,
               CurrentProcess,
               0LL,
               0LL,
               0LL,
               (volatile signed __int32 **)&qword_140224340);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)(a1 + 576) = Icmpv4Demux;
      *(_OWORD *)(a1 + 592) = *(_OWORD *)&off_140224310;
      *(_OWORD *)(a1 + 608) = xmmword_140224320;
      *(_OWORD *)(a1 + 624) = xmmword_140224330;
      *(_QWORD *)(a1 + 640) = qword_140224340;
      *(_DWORD *)(a1 + 628) = 2;
      IppInitializeSessionState((__int64)&IgmpSessionState);
      IgmpEndpointSessionState = (__int64)&IgmpSessionState;
      word_1402323D4 = 4;
      qword_1402323D8 = (__int64)&IgmpHopByHopOption;
      xmmword_140232428 = 0LL;
      xmmword_140232438 = 0LL;
      result = WfpAleEndpointCreationHandler(
                 0LL,
                 2u,
                 2,
                 2,
                 CurrentProcess,
                 0LL,
                 (__int64)&IgmpEndpointSessionState,
                 0LL,
                 (volatile signed __int32 **)&qword_140224390);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)(a1 + 648) = IgmpDemux;
        *(_OWORD *)(a1 + 664) = xmmword_140224360;
        *(_OWORD *)(a1 + 680) = xmmword_140224370;
        *(_OWORD *)(a1 + 696) = xmmword_140224380;
        *(_QWORD *)(a1 + 712) = qword_140224390;
        *(_OWORD *)(a1 + 3600) = Ipv4pRoutingHeaderDemux;
        *(_DWORD *)(a1 + 700) = 2;
        *(_OWORD *)(a1 + 3616) = xmmword_1401E19A0;
        *(_QWORD *)(a1 + 536) = Ipv4pDeferredAuthenticateIpv4Header;
        *(_OWORD *)(a1 + 3632) = xmmword_1401E19B0;
        *(_OWORD *)(a1 + 3648) = xmmword_1401E19C0;
        *(_QWORD *)(a1 + 3664) = 0LL;
        *(_OWORD *)(a1 + 3672) = Ipv4FragmentDemux;
        *(_DWORD *)(a1 + 3652) = 2;
        *(_OWORD *)(a1 + 3688) = xmmword_1401E19F0;
        *(_OWORD *)(a1 + 3704) = xmmword_1401E1A00;
        *(_OWORD *)(a1 + 3720) = xmmword_1401E1A10;
        *(_QWORD *)(a1 + 3736) = 0LL;
        *(_OWORD *)(a1 + 4176) = IpAhDemux;
        *(_DWORD *)(a1 + 3724) = 2;
        *(_OWORD *)(a1 + 4192) = *(_OWORD *)&off_1401E1260;
        *(_OWORD *)(a1 + 4208) = unk_1401E1270;
        *(_OWORD *)(a1 + 4224) = xmmword_1401E1280;
        *(_QWORD *)(a1 + 4240) = 0LL;
        *(_OWORD *)(a1 + 4104) = IpEspDemux;
        *(_DWORD *)(a1 + 4228) = 2;
        *(_OWORD *)(a1 + 4120) = *(_OWORD *)off_1401E12B0;
        *(_OWORD *)(a1 + 4136) = unk_1401E12C0;
        *(_OWORD *)(a1 + 4152) = xmmword_1401E12D0;
        *(_QWORD *)(a1 + 4168) = 0LL;
        *(_DWORD *)(a1 + 4156) = 2;
        _InterlockedIncrement(&IpngpReferenceCount);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x100u);
        return 0LL;
      }
    }
  }
  return result;
}
