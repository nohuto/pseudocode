/*
 * XREFs of RtlpHpLfhBucketInitialize
 * Callers:
 *     RtlpHpLfhBucketActivate
 *     RtlpHpLfhBucketUpdateStats
 * Callees:
 *     <none>
 */

bool __fastcall RtlpHpLfhBucketInitialize(unsigned __int8 *a1, char a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  __int16 v5; // cx
  unsigned __int64 v6; // rax
  char v7; // al
  bool result; // al

  *(_QWORD *)(a1 + 1) = 0LL;
  *(_DWORD *)(a1 + 9) = 0;
  *(_WORD *)(a1 + 13) = 0;
  a1[15] = 0;
  *((_QWORD *)a1 + 2) = 0LL;
  *a1 = (2 * a2) | 1;
  *((_QWORD *)a1 + 4) = a1 + 24;
  *((_QWORD *)a1 + 3) = a1 + 24;
  *((_QWORD *)a1 + 6) = a1 + 40;
  *((_QWORD *)a1 + 5) = a1 + 40;
  *((_DWORD *)a1 + 22) = 0;
  v3 = (*a1 >> 1) + 1;
  *((_QWORD *)a1 + 10) = 0LL;
  v4 = (unsigned __int16)RtlpBucketBlockSizes[v3];
  *((_DWORD *)a1 + 18) = (v4 + 0xFFFFFFFF) / v4;
  v5 = -1;
  v6 = ((unsigned int)(v4 - 16)
      * (unsigned __int64)(unsigned int)((0x80000 << (((unsigned int)RtlpHpLfhPerfFlags >> 14) & 3)) - 0x10000)
      / 0x3FF0
      + 0x10000)
     / v4;
  if ( (unsigned int)v6 >= 0xFFFF )
  {
    LOWORD(v6) = -1;
  }
  else if ( (unsigned int)(4 * v6) < 0xFFFF )
  {
    v5 = 4 * v6;
  }
  *((_WORD *)a1 + 38) = v6;
  *((_WORD *)a1 + 39) = v5;
  v7 = RtlpHpLfhPerfFlags;
  *(_OWORD *)(a1 + 104) = 0LL;
  result = (v7 & 0x40) != 0;
  a1[106] = 16;
  a1[107] = result;
  return result;
}
