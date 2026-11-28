/*
 * XREFs of IpIpsProviderReleasePackets @ 0x1401150F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderReleasePackets(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT *result; // rax

  NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 8), 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               57LL,
                               &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
                               a1 + 28);
  }
  return result;
}
