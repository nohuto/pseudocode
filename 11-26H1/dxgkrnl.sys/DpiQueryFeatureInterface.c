/*
 * XREFs of DpiQueryFeatureInterface
 * Callers:
 *     <none>
 * Callees:
 *     DpiQueryFeatureOsInterface
 */

__int64 __fastcall DpiQueryFeatureInterface(__int64 a1, __int64 a2)
{
  return DpiQueryFeatureOsInterface(
           a1,
           *(_DWORD *)a2,
           *(unsigned __int16 *)(a2 + 4),
           (_WORD *)(a2 + 6),
           *(char **)(a2 + 8));
}
