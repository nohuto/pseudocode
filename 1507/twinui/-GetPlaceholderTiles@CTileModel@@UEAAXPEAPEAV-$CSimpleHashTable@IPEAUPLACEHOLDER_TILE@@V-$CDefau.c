/*
 * XREFs of ?GetPlaceholderTiles@CTileModel@@UEAAXPEAPEAV?$CSimpleHashTable@IPEAUPLACEHOLDER_TILE@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180063D00
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileModel::GetPlaceholderTiles(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = a1 + 160;
  *a2 = a1 + 160;
  return result;
}
