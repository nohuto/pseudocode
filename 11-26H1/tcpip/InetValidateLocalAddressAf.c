/*
 * XREFs of InetValidateLocalAddressAf @ 0x1400839D0
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     RawSendMessages @ 0x140085068 (RawSendMessages.c)
 *     RawSetDestinationEndpoint @ 0x14016E278 (RawSetDestinationEndpoint.c)
 * Callees:
 *     IppFindAddressInScope @ 0x14008E4C0 (IppFindAddressInScope.c)
 *     IppIsEphemeralAddressCandidate @ 0x140098580 (IppIsEphemeralAddressCandidate.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x140152D40 (IppFindOrCreateLocalEphemeralAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetValidateLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v4)(); // rax
  __int64 v5; // rcx
  char v6; // al
  __int64 v8; // r8
  _QWORD *v9; // r9
  __int64 v10; // r9
  __int64 v11; // r10
  _QWORD *v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int128 v15; // [rsp+40h] [rbp-18h]
  __int64 AddressInScope; // [rsp+60h] [rbp+8h] BYREF

  v12 = *(_QWORD **)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v13 = 0LL;
  v14 = a2;
  v15 = 0LL;
  v4 = *(__int64 (__fastcall **)())(v2 + 160);
  if ( v4 == IpNlpValidateLocalAddress )
  {
    if ( (*(_BYTE *)(a2 + 56) & 0x20) != 0 )
    {
      AddressInScope = IppFindAddressInScope(
                         **(_QWORD **)(a2 + 8),
                         *(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL),
                         **(_QWORD **)(a2 + 16));
      v8 = AddressInScope;
      if ( !AddressInScope )
      {
        v9 = *(_QWORD **)(a2 + 8);
        if ( *(_DWORD *)(v9[6] + 12LL) == 24 )
        {
          if ( (unsigned __int8)IppIsEphemeralAddressCandidate(*(_QWORD *)(*v9 + 40LL), **(_QWORD **)(a2 + 16)) )
          {
            IppFindOrCreateLocalEphemeralAddress(v11, v10, &AddressInScope);
            v8 = AddressInScope;
          }
        }
      }
      if ( v8 )
      {
        v14 = v8;
        _InterlockedAdd((volatile signed __int32 *)(*v12 + 72LL * *(unsigned __int16 *)(v12[5] + 4LL) + 556), 2u);
        v6 = 1;
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      v5 = *(_QWORD *)(a2 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v5
                                        + (unsigned int)(*(_DWORD *)(v5 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v5 + 24), 2uLL);
      _InterlockedAdd((volatile signed __int32 *)(*v12 + 72LL * *(unsigned __int16 *)(v12[5] + 4LL) + 556), 2u);
      v6 = 1;
    }
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(_QWORD **))v4)(&v12);
  }
  if ( v6 )
    return v14;
  else
    return 0LL;
}
