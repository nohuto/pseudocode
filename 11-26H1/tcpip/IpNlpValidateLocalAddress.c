/*
 * XREFs of IpNlpValidateLocalAddress @ 0x1400FD3C0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindAddressInScope @ 0x14008E4C0 (IppFindAddressInScope.c)
 *     IppIsEphemeralAddressCandidate @ 0x140098580 (IppIsEphemeralAddressCandidate.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x140152D40 (IppFindOrCreateLocalEphemeralAddress.c)
 */

char __fastcall IpNlpValidateLocalAddress(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  _QWORD *v4; // r8
  __int64 v6; // r8
  _QWORD *v7; // r9
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 AddressInScope; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( (*(_BYTE *)(v1 + 56) & 0x20) == 0 )
  {
    v3 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v3
                                      + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v3 + 24), 2uLL);
    v4 = *(_QWORD **)a1;
    goto LABEL_5;
  }
  AddressInScope = IppFindAddressInScope(
                     **(_QWORD **)(v1 + 8),
                     *(unsigned int *)(*(_QWORD *)(v1 + 16) + 8LL),
                     **(_QWORD **)(v1 + 16));
  v6 = AddressInScope;
  if ( !AddressInScope )
  {
    v7 = *(_QWORD **)(v1 + 8);
    if ( *(_DWORD *)(v7[6] + 12LL) == 24 && IppIsEphemeralAddressCandidate(*(int **)(*v7 + 40LL), **(int ***)(v1 + 16)) )
    {
      IppFindOrCreateLocalEphemeralAddress(v9, v8, &AddressInScope);
      v6 = AddressInScope;
    }
  }
  if ( v6 )
  {
    *(_QWORD *)(a1 + 24) = v6;
    v4 = *(_QWORD **)a1;
LABEL_5:
    _InterlockedAdd((volatile signed __int32 *)(*v4 + 72LL * *(unsigned __int16 *)(v4[5] + 4LL) + 556), 2u);
    return 1;
  }
  return 0;
}
