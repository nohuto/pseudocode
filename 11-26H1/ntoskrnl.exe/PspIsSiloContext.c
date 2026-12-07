/*
 * XREFs of PspIsSiloContext
 * Callers:
 *     PsInsertPermanentSiloContextEx
 *     PsInsertSiloContext
 *     PsReplaceSiloContext
 * Callees:
 *     <none>
 */

bool __fastcall PspIsSiloContext(__int64 a1)
{
  PVOID v1; // rcx

  v1 = (PVOID)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8))];
  return v1 == (PVOID)PsSiloContextNonPagedType || v1 == PsSiloContextPagedType;
}
