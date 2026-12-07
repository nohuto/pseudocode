/*
 * XREFs of PspSetEffectiveLimit
 * Callers:
 *     PspSetEffectiveJobLimits
 * Callees:
 *     <none>
 */

bool __fastcall PspSetEffectiveLimit(int a1, _DWORD *a2)
{
  return !a2 || (a1 & *(_DWORD *)(*(_QWORD *)a2 + 256LL)) != 0 || (a1 & a2[3]) != 0;
}
