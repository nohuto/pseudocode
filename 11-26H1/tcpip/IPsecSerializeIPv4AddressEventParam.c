/*
 * XREFs of IPsecSerializeIPv4AddressEventParam @ 0x14019F6F8
 * Callers:
 *     IPsecFwdStateLogClosed @ 0x14026F8E0 (IPsecFwdStateLogClosed.c)
 *     IPsecFwdStateLogNew @ 0x14026FAB8 (IPsecFwdStateLogNew.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecSerializeIPv4AddressEventParam(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  a1[1] = 4LL;
}
