/*
 * XREFs of RtlHpQuerySegmentHeapRoutine
 * Callers:
 *     RtlpQueryProcessEnumHeapsRoutine
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlHpQuerySegmentHeapRoutine(__int64 a1, __int64 a2)
{
  int v5; // r9d
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  int v10; // ecx
  int v11; // eax

  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    return 3221225485LL;
  }
  *(_QWORD *)a2 = a1;
  v5 = *(_DWORD *)(a1 + 20);
  v6 = ((v5 & 2) != 0 ? 8 : 0) | 0x8000000;
  if ( (v5 & 0x20000000) == 0 )
  {
    v6 = (v5 & 2) != 0 ? 8 : 0;
  }
  v7 = v6 | 0x20;
  if ( (v5 & 0x2000) == 0 )
  {
    v7 = v6;
  }
  v8 = v7 | 0x40000;
  if ( (v5 & 0x40000000) == 0 )
  {
    v8 = v7;
  }
  v9 = v8 | 0x100;
  if ( (v5 & 0x100) == 0 )
  {
    v9 = v8;
  }
  v10 = v9 | v5 & 0xE00;
  if ( (v5 & 0xE00) == 0 )
  {
    v10 = v9;
  }
  v11 = v10 | 0x200;
  if ( (v5 & 0x8000000) == 0 )
  {
    v11 = v10;
  }
  *(_DWORD *)(a2 + 8) = v11;
  *(_WORD *)(a2 + 12) = 0;
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 104);
  *(_WORD *)(a2 + 14) = 0;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 136) << 12;
  *(_QWORD *)(a2 + 24) += *(_QWORD *)(a1 + 96) << 12;
  return 0LL;
}
