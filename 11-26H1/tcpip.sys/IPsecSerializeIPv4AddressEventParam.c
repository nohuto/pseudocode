/*
 * XREFs of IPsecSerializeIPv4AddressEventParam
 * Callers:
 *     IPsecFwdStateLogClosed
 *     IPsecFwdStateLogNew
 * Callees:
 *     <none>
 */

void __fastcall IPsecSerializeIPv4AddressEventParam(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  a1[1] = 4LL;
}
