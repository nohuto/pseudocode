/*
 * XREFs of MiChargeProcessCommitment
 * Callers:
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiChargeFullProcessCommitment
 * Callees:
 *     PsReportProcessMemoryLimitViolation
 */

__int64 __fastcall MiChargeProcessCommitment(_QWORD *a1, unsigned __int64 a2)
{
  signed __int64 v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r8
  signed __int64 v7; // rcx
  unsigned __int64 v8; // rcx

  if ( a1[122] )
  {
    v3 = a1[123];
    while ( v3 + a2 <= a1[122] )
    {
      v7 = v3;
      v3 = _InterlockedCompareExchange64(a1 + 123, v3 + a2, v3);
      if ( v3 == v7 )
      {
        goto LABEL_3;
      }
    }
    if ( a1[84] )
    {
      PsReportProcessMemoryLimitViolation();
    }
    return 0LL;
  }
  else
  {
    v3 = _InterlockedExchangeAdd64(a1 + 123, a2);
LABEL_3:
    v4 = a1[124];
    v5 = a2 + v3;
    do
    {
      if ( v5 <= v4 )
      {
        break;
      }
      v8 = v4;
      v4 = _InterlockedCompareExchange64(a1 + 124, v5, v4);
    }
    while ( v4 != v8 );
    return 1LL;
  }
}
