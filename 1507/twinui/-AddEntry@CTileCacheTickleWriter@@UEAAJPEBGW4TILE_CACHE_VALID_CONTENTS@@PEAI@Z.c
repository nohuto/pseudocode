/*
 * XREFs of ?AddEntry@CTileCacheTickleWriter@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x180321AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleWriter::AddEntry(__int64 a1, wchar_t *a2, unsigned int a3, int *a4)
{
  return CTileCacheTickle::_AddEntry(*(_QWORD *)(a1 + 24), a2, a3, a4);
}
