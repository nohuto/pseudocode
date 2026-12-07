/*
 * XREFs of PfSnAddProcessTrace
 * Callers:
 *     PfSnActivateTrace
 * Callees:
 *     ExAcquireRundownProtectionEx
 */

__int64 __fastcall PfSnAddProcessTrace(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  if ( (*(_QWORD *)(a1 + 912) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    return 3221225505LL;
  }
  if ( !ExAcquireRundownProtectionEx(a2 + 45, 0x10u) )
  {
    return 3221225865LL;
  }
  *(_QWORD *)(a1 + 912) = ((unsigned __int64)&a2[1].Ptr + 7) & -(__int64)(a2 != 0LL);
  return 0LL;
}
