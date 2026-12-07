/*
 * XREFs of IvtInvalidateScalableModeContextEntry
 * Callers:
 *     IvtUpdateScalableModeContextEntry
 * Callees:
 *     IvtInvalidateContextEntry
 *     IvtInvalidateScalableModePasidCache
 */

__int64 __fastcall IvtInvalidateScalableModeContextEntry(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4, char a5)
{
  IvtInvalidateContextEntry(a1, a2, a3, a4, 0);
  return IvtInvalidateScalableModePasidCache(a1, *a2, a3, -1, 1, 1, a5);
}
