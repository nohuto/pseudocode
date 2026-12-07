/*
 * XREFs of KiIntSteerComputeRelevanceForTriageDumps
 * Callers:
 *     KiIntSteerCallbackRecordTriageCallbackInterruptObject
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall KiIntSteerComputeRelevanceForTriageDumps(__int64 a1)
{
  unsigned int *v1; // r8
  unsigned __int64 v2; // r14
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r10
  char v12; // al
  char v13; // r9
  __int64 v14; // rax
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rbx

  v1 = (unsigned int *)KiProcessorBlock[*(unsigned int *)(a1 + 96)];
  if ( v1[8475] - *(_DWORD *)(a1 + 232) > 1 )
  {
    return 0LL;
  }
  v2 = *(_QWORD *)(a1 + 248);
  v3 = *(_QWORD *)(a1 + 264);
  v4 = *(_QWORD *)(a1 + 240);
  v5 = *(_QWORD *)(a1 + 256);
  v6 = KeMaximumIncrement * v1[8458] / 0xA;
  v7 = 3 * v6 * v1[17];
  if ( v2 < v6 >> 9 && v4 < v7 >> 5 && v3 < v6 >> 9 && v5 < v7 >> 5 )
  {
    return 0LL;
  }
  v8 = v7 >> 2;
  _BitScanReverse64((unsigned __int64 *)&v14, v8);
  v9 = v6 >> 2;
  v10 = v8;
  v11 = v9;
  v13 = 63 - v12;
  _BitScanReverse64((unsigned __int64 *)&v14, v9);
  if ( v2 <= v9 )
  {
    v11 = *(_QWORD *)(a1 + 248);
  }
  v15 = v11 << (63 - (unsigned __int8)v14) >> 34;
  if ( v4 <= v8 )
  {
    v10 = *(_QWORD *)(a1 + 240);
  }
  v16 = v10 << v13 >> 34;
  if ( v3 <= v9 )
  {
    v9 = *(_QWORD *)(a1 + 264);
  }
  v17 = v9 << (63 - (unsigned __int8)v14) >> 36;
  if ( v5 <= v8 )
  {
    v8 = *(_QWORD *)(a1 + 256);
  }
  return (unsigned int)v15 + (_DWORD)v16 + (_DWORD)v17 + (v8 << v13 >> 36);
}
