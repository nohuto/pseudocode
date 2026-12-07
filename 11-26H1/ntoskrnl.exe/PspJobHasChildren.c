/*
 * XREFs of PspJobHasChildren
 * Callers:
 *     PsInsertPermanentSiloContextEx
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 * Callees:
 *     <none>
 */

bool __fastcall PspJobHasChildren(__int64 a1)
{
  return *(_DWORD *)(a1 + 212) || *(_QWORD *)(a1 + 1288) != a1 + 1288;
}
