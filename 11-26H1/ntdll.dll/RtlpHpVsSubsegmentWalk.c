/*
 * XREFs of RtlpHpVsSubsegmentWalk
 * Callers:
 *     RtlpHpSegWalk
 * Callees:
 *     RtlpHpVsChunkSize
 */

__int64 __fastcall RtlpHpVsSubsegmentWalk(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5, int *a6)
{
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // rdi

  if ( a3 == a2 )
  {
    v7 = a2 + 48;
  }
  else
  {
    v8 = (_QWORD *)(a3 - 16);
    if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && (a3 & 0xFFF) == 0 )
    {
      v8 = (_QWORD *)(a3 - 32);
    }
    v7 = (unsigned __int64)&v8[2 * (WORD1(v8) ^ WORD1(RtlpHpHeapGlobals) ^ (unsigned __int64)WORD1(*v8))];
  }
  v9 = a2 + 16LL * *(unsigned __int16 *)(a2 + 32) + 48;
  while ( 1 )
  {
    if ( v7 >= v9 )
    {
      return 0LL;
    }
    if ( (unsigned __int8)((v7 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v7) >> 48) && (*(_DWORD *)(v7 + 8) & 0x200) == 0 )
    {
      break;
    }
    v7 += 16 * (WORD1(v7) ^ WORD1(RtlpHpHeapGlobals) ^ (unsigned __int64)WORD1(*(_QWORD *)v7));
  }
  v10 = v7 + 16;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((v7 + 32) & 0xFFF) == 0 )
  {
    v10 = v7 + 32;
  }
  *a4 = RtlpHpVsChunkSize(a1, v10, v9, a6);
  *a5 = 16 * (((unsigned int)v7 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v7) >> 16) - *(_DWORD *)a4 - 16;
  return v10;
}
