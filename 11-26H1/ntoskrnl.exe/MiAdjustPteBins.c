/*
 * XREFs of MiAdjustPteBins
 * Callers:
 *     MiSystemPeriodicTick
 * Callees:
 *     MiAttemptCoalesce
 *     MiEmptyPteBins
 *     MiPteBinsNeedTrimming
 */

char MiAdjustPteBins()
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  unsigned __int64 v2; // rax
  __int64 i; // rbx
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rdx
  _QWORD v7[7]; // [rsp+20h] [rbp-38h]

  v0 = 0LL;
  v7[0] = &qword_140E369E8;
  v7[1] = &unk_140E34E60;
  v7[2] = &unk_140E34EC0;
  v7[3] = &unk_140E34E00;
  v7[4] = &unk_140E34DA0;
  do
  {
    v1 = v7[v0];
    MiEmptyPteBins(v1, 0xFFFFFFFFFFFFFFFFuLL, 0);
    if ( (unsigned int)MiPteBinsNeedTrimming(v1) )
    {
      MiEmptyPteBins(v1, 0xFFFFFFFFFFFFFFFFuLL, 1);
    }
    ++v0;
  }
  while ( v0 != 5 );
  LOBYTE(v2) = byte_140E34F26 + 1;
  byte_140E34F26 = v2;
  if ( (v2 & 0xF) == 0 )
  {
    for ( i = 0LL; i != 5; ++i )
    {
      v4 = (_QWORD *)v7[i];
      v2 = v4[7];
      v5 = v4[11];
      if ( v5 > 0x200000 )
      {
        v2 >>= 2;
        if ( v5 > v2 )
        {
          LOBYTE(v2) = MiAttemptCoalesce((__int64)v4, v4[9], *v4 - v4[9]);
        }
      }
    }
  }
  return v2;
}
