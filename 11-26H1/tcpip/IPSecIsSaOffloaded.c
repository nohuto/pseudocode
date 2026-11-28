/*
 * XREFs of IPSecIsSaOffloaded @ 0x14026A6AC
 * Callers:
 *     IPsecSaOnConnectionOffloaded @ 0x14013A20C (IPsecSaOnConnectionOffloaded.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaOffloaded(__int64 a1, _QWORD *a2)
{
  return *(_DWORD *)(a1 + 868) == 2 && *a2 == *(_QWORD *)(a1 + 872);
}
