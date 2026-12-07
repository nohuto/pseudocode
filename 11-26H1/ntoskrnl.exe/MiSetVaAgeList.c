/*
 * XREFs of MiSetVaAgeList
 * Callers:
 *     <none>
 * Callees:
 *     MiSetVaAgeListEx
 */

__int64 __fastcall MiSetVaAgeList(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned __int8 a4)
{
  return MiSetVaAgeListEx(a1, a2, a3, a4, 0);
}
