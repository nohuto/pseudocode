/*
 * XREFs of UdpTlProviderReleaseIndicationListCalloutRoutine @ 0x1400EF210
 * Callers:
 *     <none>
 * Callees:
 *     UdpDeleteMessageIndication @ 0x1400EF240 (UdpDeleteMessageIndication.c)
 */

void __fastcall UdpTlProviderReleaseIndicationListCalloutRoutine(_DWORD *Parameter)
{
  UdpDeleteMessageIndication(*(PVOID *)(*(_QWORD *)Parameter + 16LL));
  Parameter[2] = 0;
}
