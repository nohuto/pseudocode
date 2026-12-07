/*
 * XREFs of RefreshPkgIdleStateMSRValues
 * Callers:
 *     QueryPkgIdleStateMSRValues
 * Callees:
 *     ReadMSRValue
 */

__int64 __fastcall RefreshPkgIdleStateMSRValues(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  __int64 v5; // r11
  __int64 result; // rax
  __int64 v7; // rsi
  __int64 i; // rdi
  unsigned __int64 MSRValue; // rax
  __int64 v10; // r10

  if ( !a3 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a3 + 48);
  result = 0LL;
  if ( a1 == *(_QWORD *)v5 )
  {
    return result;
  }
  if ( !*(_QWORD *)(v5 + 16) )
  {
    return 3221225485LL;
  }
  v7 = 0LL;
  for ( i = a1 - *(_QWORD *)v5; (unsigned int)v7 < *(_DWORD *)(v5 + 24); *(_QWORD *)(v5 + 8 * v10 + 64) = MSRValue )
  {
    MSRValue = ReadMSRValue(
                 a2,
                 *(_QWORD *)(v5 + 40 * v7 + 40),
                 *(_DWORD *)(v5 + 40 * v7 + 48),
                 *(_DWORD *)(v5 + 40 * v7 + 52));
    v7 = (unsigned int)(v7 + 1);
  }
  *(_QWORD *)(v5 + 8) += i;
  result = 0LL;
  *(_QWORD *)v5 = a1;
  return result;
}
