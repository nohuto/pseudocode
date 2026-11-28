/*
 * XREFs of IpIpsProviderReturnPackets @ 0x1400F1F70
 * Callers:
 *     <none>
 * Callees:
 *     IppInjectIpsPackets @ 0x1400F2008 (IppInjectIpsPackets.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderReturnPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r9
  PDEVICE_OBJECT *result; // rax

  if ( *(_DWORD *)a2 == 1767067721 )
    return (PDEVICE_OBJECT *)IppInjectIpsPackets(a1, a2, a3, 0LL, 0, 0LL);
  v4 = *(_QWORD *)(a2 + 24);
  v5 = 56LL * *(unsigned __int16 *)(a2 + 32);
  **(_QWORD **)(v5 + v4 + 16) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v5 + v4 + 16) = *(_QWORD *)(a3 + 16);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               48LL,
                               &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
                               a1 + 28);
  }
  return result;
}
