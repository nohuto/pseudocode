/*
 * XREFs of RtlpHpLfhSubsegmentConstructCommitState
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlpHpLfhSubsegmentReformatCheck
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSubsegmentConstructCommitState(__int64 a1, unsigned __int64 a2, _QWORD *a3, _WORD *a4)
{
  int v4; // eax
  unsigned int v5; // r15d
  int v6; // ebx
  int v7; // r11d
  _QWORD *v9; // r14
  _QWORD *v11; // rbp
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // r9
  char v14; // cl
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  unsigned __int16 v19; // [rsp+32h] [rbp+Ah]

  v4 = qword_1801C3EC8 ^ *(_DWORD *)(a2 + 40) ^ (a2 >> 12);
  *a4 = 1;
  v5 = 0;
  v6 = 0;
  v19 = HIWORD(v4);
  v7 = (unsigned __int16)v4;
  v9 = a3;
  v11 = &a3[(unsigned int)*(unsigned __int8 *)(a2 + 24) - 9];
  v12 = 0xFFFFFFFFuLL >> ((32 - *(_WORD *)(a2 + 34)) & 0x1F);
  if ( a3 <= v11 )
  {
    do
    {
      v13 = (unsigned int)v12 & (unsigned int)*v9;
      if ( v9 != v11 )
      {
        v13 = (unsigned int)*v9;
      }
      v5 += __popcnt(v13);
      while ( v13 )
      {
        v14 = *(_BYTE *)(a2 + 38);
        _BitScanForward64(&v15, v13);
        v13 ^= 1LL << v15;
        LODWORD(v15) = v7 * (v6 + v15);
        v16 = ((unsigned int)v15 + v19) >> 12 >> v14;
        v17 = (((unsigned int)v15 + v7 + v19 - 1) >> 12 >> v14) - v16 + 1;
        if ( (((unsigned int)v15 + v7 + v19 - 1) >> 12 >> v14) - (_DWORD)v16 != -1 )
        {
          do
          {
            ++a4[v16];
            v16 = (unsigned int)(v16 + 1);
            --v17;
          }
          while ( v17 );
        }
      }
      ++v9;
      v6 += 32;
    }
    while ( v9 <= v11 );
  }
  return v5;
}
