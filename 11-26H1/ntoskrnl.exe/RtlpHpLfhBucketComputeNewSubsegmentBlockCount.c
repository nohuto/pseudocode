/*
 * XREFs of RtlpHpLfhBucketComputeNewSubsegmentBlockCount
 * Callers:
 *     RtlpHpLfhSubsegmentCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhBucketComputeNewSubsegmentBlockCount(unsigned __int8 *a1, int a2)
{
  unsigned int v2; // r11d
  __int64 v3; // r9
  __int16 v4; // di
  unsigned int v5; // r9d
  __int64 v6; // r10
  char v7; // cl
  char v8; // dl
  __int64 result; // rax
  unsigned int v10; // r8d

  v2 = a1[1];
  LODWORD(v3) = -1;
  v4 = RtlpBucketBlockSizes[(*a1 >> 1) + 1];
  if ( *((_QWORD *)a1 + 7) < 0xFFFFFFFFuLL )
  {
    v3 = *((_QWORD *)a1 + 7);
  }
  if ( a2 >= 1 )
  {
    v5 = (unsigned int)v3 >> (((unsigned int)RtlpHpLfhPerfFlags >> 12) & 3);
  }
  else
  {
    v5 = ((unsigned int)v3 >> 3) / v2;
  }
  v6 = *((_QWORD *)a1 + 8);
  v7 = (unsigned __int8)v2 > 1u;
  if ( (unsigned __int16)v4 < 0x100u )
  {
    v7 = ((unsigned __int8)v2 > 1u) - 1;
  }
  v8 = v7 - 1;
  if ( !v6 )
  {
    v8 = v7;
  }
  result = 4LL;
  v10 = 1 << (3 - v8);
  if ( v5 >= v10 )
  {
    v10 = v5;
  }
  if ( v10 >= 4 )
  {
    result = v10;
    if ( v10 > 0x400 )
    {
      return 1024LL;
    }
  }
  return result;
}
