/*
 * XREFs of RtlpInitializeLowFragHeap
 * Callers:
 *     RtlpCreateLowFragHeap
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpInitializeLowFragHeap(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // r9
  __int16 v8; // cx
  unsigned int v9; // r8d
  unsigned int v10; // edx

  *a3 = 0LL;
  a3[2] = a3 + 1;
  a3[1] = a3 + 1;
  a3[3] = a1;
  v4 = 0LL;
  do
  {
    v5 = 3 * v4++;
    v5 *= 2LL;
    HIDWORD(a3[v5 + 14]) = 0;
    LODWORD(a3[v5 + 15]) = 6;
  }
  while ( v4 != 12 );
  LODWORD(result) = 0;
  do
  {
    v7 = (unsigned int)result;
    v8 = ((unsigned __int16)RtlpBucketBlockSizes[(unsigned int)result] >> 4) + 1;
    *((_BYTE *)a3 + 4 * (unsigned int)result + 678) = result;
    *((_WORD *)a3 + 2 * (unsigned int)result + 338) = v8;
    result = (unsigned int)(result + 1);
    *((_BYTE *)a3 + 4 * v7 + 679) = *((_BYTE *)a3 + 4 * v7 + 679) & 0xF9 | (2 * (dword_1801C9FCC & 3));
  }
  while ( (unsigned int)result < 0x81 );
  if ( (a2 & 1) != 0 )
  {
    v9 = 1;
  }
  else
  {
    v9 = RtlpAffinityState;
    if ( !(_DWORD)RtlpAffinityState )
    {
      return result;
    }
  }
  v10 = 0;
  do
  {
    result = v10++;
    a3[6 * result + 411] = a3;
  }
  while ( v10 < v9 );
  return result;
}
