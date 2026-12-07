/*
 * XREFs of EtwpCoverageValidateCP
 * Callers:
 *     EtwpCoverageCheckCP
 *     EtwpCoverageRecord
 *     EtwpCoverageRecordAtHighIrql
 *     EtwpCoverageResetCP
 *     EtwTelemetryCoverageReport
 * Callees:
 *     TelemetryCoverageValidateName
 */

__int64 __fastcall EtwpCoverageValidateCP(__int64 a1, _DWORD *a2)
{
  _BYTE *v2; // rsi
  _BYTE *v5; // rbx
  int v6; // r8d
  int v7; // eax
  __int64 result; // rax

  v2 = *(_BYTE **)a1;
  v5 = *(_BYTE **)a1;
  v6 = -2128831035;
  if ( **(_BYTE **)a1 )
  {
    do
    {
      v7 = (char)*v5++;
      v6 = v7 + 16777619 * v6;
    }
    while ( *v5 );
    if ( !v6 )
    {
      v6 = 1;
    }
  }
  if ( v6 == *(_DWORD *)(a1 + 8) && TelemetryCoverageValidateName(*(_BYTE **)a1, (__int64)a2, v6) )
  {
    result = 1LL;
    *a2 = (_DWORD)v5 - (_DWORD)v2;
  }
  else
  {
    *(_DWORD *)(a1 + 12) = -1;
    return 0LL;
  }
  return result;
}
