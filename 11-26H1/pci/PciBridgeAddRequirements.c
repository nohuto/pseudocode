/*
 * XREFs of PciBridgeAddRequirements @ 0x14007169C
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1400A08D0 (PciBridgeComputeRequirements.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBridgeAddRequirements(__int64 a1, _QWORD *a2, _QWORD *a3, char a4)
{
  __int64 v5; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // r8
  int v11; // r8d
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 result; // rax

  v5 = a3[5];
  if ( *(_BYTE *)(a1 + 48) )
  {
    a2[1] += v5;
    v6 = a3[6];
    v7 = a2[2];
    if ( v7 <= v6 )
      v7 = v6;
    a2[2] = v7;
    a2[3] += a3[7];
  }
  else
  {
    a2[5] += v5;
    v8 = a2[6];
    if ( v8 <= a3[6] )
      v8 = a3[6];
    a2[6] = v8;
    a2[7] += a3[7];
  }
  a2[1] += a3[1];
  v9 = a2[2];
  v10 = a2[3];
  if ( v9 <= a3[2] )
    v9 = a3[2];
  a2[2] = v9;
  a2[3] = v10 + a3[3];
  v11 = *(_DWORD *)(a1 + 916);
  v12 = a3[9];
  if ( (v11 & 2) != 0 && (a4 & 1) != 0 )
  {
    a2[9] += 4 * v12;
    v13 = 4LL * a3[11];
LABEL_19:
    a2[11] += v13;
    goto LABEL_20;
  }
  if ( (v11 & 4) == 0 )
  {
    a2[9] += v12;
    v13 = a3[11];
    goto LABEL_19;
  }
  if ( v12 < 0x1000 )
    v12 = 4096LL;
  a2[9] = v12;
  v14 = a3[11];
  if ( v14 < 0x1000 )
    v14 = 4096LL;
  a2[11] = v14;
LABEL_20:
  result = a2[10];
  if ( result <= a3[10] )
    result = a3[10];
  a2[10] = result;
  return result;
}
