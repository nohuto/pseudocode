/*
 * XREFs of DefaultGetCounterResolution
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultGetCounterResolution(int a1, _DWORD *a2)
{
  *a2 = a1 == 0 ? 0x20 : 0;
  return a1 != 0 ? 0xC000000D : 0;
}
