/*
 * XREFs of IpIpsProviderInjectPackets @ 0x140192BC0
 * Callers:
 *     <none>
 * Callees:
 *     IppAllocateIpsPacketChain @ 0x1400F1DC0 (IppAllocateIpsPacketChain.c)
 *     IppIpsProviderDropPackets @ 0x1400F1E84 (IppIpsProviderDropPackets.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderInjectPackets(__int64 a1, __int64 a2, int a3, int a4, char a5, __int64 a6)
{
  char *IpsPacketChain; // rax
  PDEVICE_OBJECT *result; // rax

  IpsPacketChain = IppAllocateIpsPacketChain(a2);
  if ( !IpsPacketChain )
    return (PDEVICE_OBJECT *)IppIpsProviderDropPackets(a1, a2, a6, 3u, -536854156);
  *IpsPacketChain = 0;
  *((_QWORD *)IpsPacketChain + 1) = *(_QWORD *)(a6 + 8);
  *((_QWORD *)IpsPacketChain + 2) = *(_QWORD *)(a6 + 16);
  *((_QWORD *)IpsPacketChain + 3) = a1;
  IpsPacketChain[52] = 32 * (a5 & 1);
  *((_DWORD *)IpsPacketChain + 12) = 3;
  *((_DWORD *)IpsPacketChain + 8) = a3;
  *((_DWORD *)IpsPacketChain + 9) = a4;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x33u,
                               (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
                               (const wchar_t *)(a1 + 28));
  }
  return result;
}
