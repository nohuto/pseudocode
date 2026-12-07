/*
 * XREFs of MiWorkingSetVeryLarge
 * Callers:
 *     MiOrderTrimList
 * Callees:
 *     MiGetAvailablePagesForTrimPass
 */

unsigned __int64 __fastcall MiWorkingSetVeryLarge(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r10
  __int64 v3; // r11
  unsigned __int64 v4; // rbp
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  int v9; // r14d
  unsigned __int64 AvailablePagesForTrimPass; // rsi
  unsigned __int64 v11; // r10
  unsigned __int64 result; // rax
  int v13; // ecx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx

  v2 = *(_QWORD *)(a1 + 152);
  v3 = a1;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  if ( v2 <= v4 )
  {
    return 0LL;
  }
  v5 = *(unsigned __int16 *)(a1 + 174);
  v6 = 1LL;
  v7 = *((_QWORD *)qword_140E2EF88 + v5);
  v8 = *(_QWORD *)(v7 + 22288);
  if ( a2 && ((v2 ^ (v2 + a2)) & 0xFFFFFFFFFFFFFFC0uLL) == 0 )
  {
    AvailablePagesForTrimPass = -1LL;
    v9 = 0;
  }
  else
  {
    v9 = 1;
    AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(*((_QWORD *)qword_140E2EF88 + v5));
    if ( AvailablePagesForTrimPass < v8 >> 4 && v2 >= v8 >> 4 && AvailablePagesForTrimPass < 0x800000 )
    {
      v11 = v2 - v4;
      goto LABEL_14;
    }
  }
  v11 = v2 - v4;
  if ( v11 < 3 * (v8 >> 2) )
  {
    return 0LL;
  }
  v13 = 0;
  do
  {
    v13 += *(_DWORD *)(v7 + 4 * v6++ + 7584);
  }
  while ( v6 != 8 );
  if ( v13 == *(_DWORD *)(v7 + 18420) )
  {
    return 0LL;
  }
  if ( !v9 )
  {
    v14 = v7 + 3648;
    for ( AvailablePagesForTrimPass = *(_QWORD *)(v7 + 3408) + *(_QWORD *)(v7 + 3280);
          v14 < v7 + 4176;
          AvailablePagesForTrimPass += v15 )
    {
      v15 = *(_QWORD *)(v14 + 16);
      v14 += 88LL;
    }
  }
  if ( AvailablePagesForTrimPass >= 8LL * *(_QWORD *)(v7 + 18400) )
  {
    return 0LL;
  }
LABEL_14:
  v16 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v3 + 174));
  v17 = v16[2300];
  if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 )
  {
    v17 *= 2LL;
  }
  else if ( AvailablePagesForTrimPass > v16[2128] )
  {
    return 0LL;
  }
  v18 = v16[2786];
  v19 = 2 * v17;
  if ( v19 > 0x40000 )
  {
    v19 = 0x40000LL;
  }
  v20 = v11;
  if ( v11 >= v18 )
  {
    v20 = v18;
  }
  v21 = v19 * (100 * v20 / v18) / 0x64;
  v22 = v11 / 0xA;
  if ( v21 <= v11 / 0xA )
  {
    v22 = v21;
  }
  result = v22 - AvailablePagesForTrimPass;
  if ( v22 <= AvailablePagesForTrimPass )
  {
    return 0LL;
  }
  return result;
}
