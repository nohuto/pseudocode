/*
 * XREFs of MiNotifyPageHeat
 * Callers:
 *     MiIssuePageHeatList
 * Callees:
 *     _tlgKeywordOn
 *     HvlNotifyPageHeat
 *     MiLogNotifyPageHeat
 */

__int64 __fastcall MiNotifyPageHeat(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 64LL) )
  {
    MiLogNotifyPageHeat(v2, a1);
  }
  result = HvlNotifyPageHeat(*a1 & 1, KeGetCurrentIrql() < 2u, a1[1], (__int64)(a1 + 4));
  a1[1] = 0;
  return result;
}
