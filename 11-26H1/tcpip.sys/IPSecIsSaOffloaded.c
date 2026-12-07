/*
 * XREFs of IPSecIsSaOffloaded
 * Callers:
 *     IPsecSaOnConnectionOffloaded
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaOffloaded(__int64 a1, _QWORD *a2)
{
  return *(_DWORD *)(a1 + 868) == 2 && *a2 == *(_QWORD *)(a1 + 872);
}
