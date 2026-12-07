/*
 * XREFs of RtlpHpVsContextInitialize
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpVsCalculateAffinitySlotCount
 */

char __fastcall RtlpHpVsContextInitialize(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _BYTE *a5)
{
  __int64 i; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // al
  __int16 v12; // r8
  char result; // al

  memset_thunk_772440563353939046((void *)a1, 0, 0x60uLL);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2 ^ a1;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_BYTE *)(a1 + 3) = *(_BYTE *)(a2 + 8);
  *(_BYTE *)(a1 + 4) = *a5;
  if ( *(_QWORD *)(a2 + 64) )
  {
    *(_WORD *)(a1 + 6) = *(_WORD *)(a2 + 64) - a1;
  }
  for ( i = 0LL; i != 4; ++i )
  {
    *(_QWORD *)(a1 + 8 * i + 16) ^= a1 ^ RtlpHpHeapGlobals;
  }
  v9 = *(_QWORD *)(a1 + 48);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 48) = a1 ^ RtlpHpHeapGlobals ^ v9;
  }
  v10 = *(_QWORD *)(a1 + 56);
  if ( v10 )
  {
    *(_QWORD *)(a1 + 56) = a1 ^ RtlpHpHeapGlobals ^ v10;
  }
  v11 = RtlpHpVsCalculateAffinitySlotCount(a3);
  if ( *(_WORD *)(a1 + 6) == v12 || (RtlpHpLfhPerfFlags & 8) == 0 )
  {
    v11 = 1;
  }
  result = v11 - 1;
  *(_BYTE *)(a1 + 2) = result;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_WORD *)(a1 + 66) = 272;
  return result;
}
