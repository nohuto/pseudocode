/*
 * XREFs of PopComputeDerivedHiberStats
 * Callers:
 *     PopDiagTraceHiberStats
 *     PopDiagTracePerfTrackData
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PopComputeDerivedHiberStats(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rax
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rax
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 result; // rax

  *(_OWORD *)a3 = 0LL;
  v4 = a1[58] + a1[59];
  v5 = *a1;
  v6 = (1000 * a2 * v4) >> 20;
  if ( v5 )
  {
    v7 = v6 / v5;
  }
  else
  {
    LODWORD(v7) = 0;
  }
  *(_DWORD *)a3 = v7;
  v8 = a1[4] + a1[5];
  if ( v8 )
  {
    v9 = v6 / v8;
  }
  else
  {
    LODWORD(v9) = 0;
  }
  *(_DWORD *)(a3 + 8) = v9;
  v10 = a1 + 42;
  v11 = a1[19];
  if ( v11 || *v10 )
  {
    v11 = v6 / (v11 + *v10);
  }
  *(_DWORD *)(a3 + 4) = v11;
  v12 = a1 + 41;
  v13 = a1[20];
  if ( v13 || *v12 )
  {
    result = v6 / (v13 + *v12);
  }
  else
  {
    result = 0LL;
  }
  *(_DWORD *)(a3 + 12) = result;
  return result;
}
