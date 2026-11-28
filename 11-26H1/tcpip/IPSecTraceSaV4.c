/*
 * XREFs of IPSecTraceSaV4 @ 0x140282B30
 * Callers:
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 * Callees:
 *     WPP_SF__IPV4__IPV4_Didd @ 0x14019F80C (WPP_SF__IPV4__IPV4_Didd.c)
 */

PDEVICE_OBJECT *IPSecTraceSaV4()
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF__IPV4__IPV4_Didd(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  return result;
}
