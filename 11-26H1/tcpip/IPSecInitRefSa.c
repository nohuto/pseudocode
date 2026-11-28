/*
 * XREFs of IPSecInitRefSa @ 0x140268A78
 * Callers:
 *     IPSecCreateSa @ 0x140129038 (IPSecCreateSa.c)
 * Callees:
 *     ReferenceInit @ 0x140156CD8 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
