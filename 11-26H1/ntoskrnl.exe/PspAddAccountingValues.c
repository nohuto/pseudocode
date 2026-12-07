/*
 * XREFs of PspAddAccountingValues
 * Callers:
 *     PspEnforceLimitsJobPostCallback
 *     PspQueryProcessAccountingInformationCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall PspAddAccountingValues(_QWORD *a1, _QWORD *a2)
{
  __int64 i; // rcx
  __int64 result; // rax

  *a1 += *a2;
  a1[1] += a2[1];
  a1[3] += a2[3];
  a1[2] += a2[2];
  a1[11] += a2[11];
  a1[12] += a2[12];
  a1[4] += a2[4];
  for ( i = 0LL; i != 6; ++i )
  {
    result = a2[i + 5];
    a1[i + 5] += result;
  }
  return result;
}
