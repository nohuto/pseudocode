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

__int64 __fastcall RtlpHpLfhSubsegmentConstructCommitState(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        _WORD *a4)
{
  int v6; // eax
  unsigned int v7; // r15d
  int v8; // ebx
  int v10; // esi
  unsigned __int64 *v11; // r14
  int v12; // r11d
  unsigned __int64 *v13; // rbp
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // r8
  char v16; // cl
  unsigned __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r9d
  unsigned __int64 v22; // rbp
  unsigned int v23; // ebx
  char v24; // cl
  __int64 v25; // r8
  int v26; // edx

  v6 = qword_140E278C8 ^ *(_DWORD *)(a2 + 40) ^ (a2 >> 12);
  v7 = 0;
  *a4 = 1;
  v8 = 0;
  v10 = HIWORD(v6);
  v11 = a3;
  v12 = (unsigned __int16)v6;
  v13 = &a3[(unsigned int)*(unsigned __int8 *)(a2 + 24) - 9];
  v14 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (*(_BYTE *)(a2 + 34) + *(_BYTE *)(a2 + 37)));
  if ( a3 <= v13 )
  {
    do
    {
      v15 = *v11;
      if ( v11 == v13 )
      {
        v15 = v14 & *v11;
      }
      v7 += __popcnt(v15);
      while ( v15 )
      {
        v16 = *(_BYTE *)(a2 + 38);
        _BitScanForward64(&v17, v15);
        v15 ^= 1LL << v17;
        LODWORD(v17) = v12 * (v8 + v17);
        v18 = (unsigned int)(v17 + v10) >> 12 >> v16;
        v19 = ((unsigned int)(v17 + v12 + v10 - 1) >> 12 >> v16) - v18 + 1;
        if ( ((unsigned int)(v17 + v12 + v10 - 1) >> 12 >> v16) - (_DWORD)v18 != -1 )
        {
          do
          {
            ++a4[v18];
            v18 = (unsigned int)(v18 + 1);
            --v19;
          }
          while ( v19 );
        }
      }
      ++v11;
      v8 += 64;
    }
    while ( v11 <= v13 );
  }
  v20 = *(unsigned __int8 *)(a2 + 37);
  if ( (_BYTE)v20 )
  {
    v7 -= v20;
    v21 = 4096;
    v22 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
    v23 = HIBYTE(*(_WORD *)(a2 + 38)) << 12 << *(_WORD *)(a2 + 38);
    if ( v23 > 0x1000 )
    {
      do
      {
        if ( v21 - v10 != v12 * (((v21 - v10) * (unsigned __int64)*(unsigned int *)(v22 + a1 + 72)) >> 32) )
        {
          v24 = *(_BYTE *)(a2 + 38);
          v25 = (unsigned int)(v12 * (((v21 - v10) * (unsigned __int64)*(unsigned int *)(v22 + a1 + 72)) >> 32) + v10) >> 12 >> v24;
          v26 = ((unsigned int)(v12 * (((v21 - v10) * (unsigned __int64)*(unsigned int *)(v22 + a1 + 72)) >> 32)
                              + v10
                              + v12
                              - 1) >> 12 >> v24)
              - v25
              + 1;
          if ( ((unsigned int)(v12 * (((v21 - v10) * (unsigned __int64)*(unsigned int *)(v22 + a1 + 72)) >> 32)
                             + v10
                             + v12
                             - 1) >> 12 >> v24)
             - (_DWORD)v25 != -1 )
          {
            do
            {
              --a4[v25];
              v25 = (unsigned int)(v25 + 1);
              --v26;
            }
            while ( v26 );
          }
        }
        v21 += 4096;
      }
      while ( v21 < v23 );
    }
  }
  return v7;
}
