/*
 * XREFs of IpIpsProviderDropPackets @ 0x1400F1E20
 * Callers:
 *     <none>
 * Callees:
 *     IppIpsProviderDropPackets @ 0x1400F1E84 (IppIpsProviderDropPackets.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderDropPackets(__int64 a1, int a2, int a3)
{
  PDEVICE_OBJECT *result; // rax

  IppIpsProviderDropPackets(a1, a2, a3, 926, -536854195);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               47LL,
                               &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
                               a1 + 28);
  }
  return result;
}
