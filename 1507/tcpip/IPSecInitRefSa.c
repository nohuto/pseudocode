/*
 * XREFs of IPSecInitRefSa @ 0x1C01F213C
 * Callers:
 *     IPSecCreateSa @ 0x1C0172CC0 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C0207DA4 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
