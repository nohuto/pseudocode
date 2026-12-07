/*
 * XREFs of PopEtIsrDpcQuery
 * Callers:
 *     PopEtProcessEnumSnapshotCallback
 * Callees:
 *     memset_0
 */

__int64 __fastcall PopEtIsrDpcQuery(__int64 a1, _OWORD *a2)
{
  _OWORD *v2; // rbx
  unsigned __int64 v4; // r10
  unsigned __int16 i; // r8
  unsigned __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 j; // rcx
  unsigned int k; // edx
  __int64 m; // rcx
  __int64 result; // rax
  _OWORD v13[4]; // [rsp+30h] [rbp-58h] BYREF

  v2 = *(_OWORD **)(a1 + 1640);
  memset_0(v13, 0, sizeof(v13));
  memset_0(a2, 0, 0x1B8uLL);
  v4 = KeActiveProcessors.Bitmap[0];
  for ( i = 0; ; v4 = KeActiveProcessors.Bitmap[i] )
  {
    while ( v4 )
    {
      _BitScanForward64(&v6, v4);
      v4 &= ~(1LL << v6);
      v7 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * i + (unsigned __int8)v6)];
      v8 = 0LL;
      do
      {
        for ( j = 0LL; j != 2; ++j )
        {
          *((_QWORD *)&v13[(unsigned int)v8] + j) = *(_QWORD *)(v7 + 16 * (v8 + 2176) + 8 * j);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < 4 );
      for ( k = 0; k < 4; ++k )
      {
        for ( m = 0LL; m != 2; ++m )
        {
          *((_QWORD *)&a2[k] + m) += *((_QWORD *)&v13[k] + m);
        }
      }
    }
    result = ++i;
    if ( i >= (unsigned int)KeActiveProcessors.Count )
    {
      break;
    }
  }
  *v2 = *a2;
  v2[1] = a2[1];
  v2[2] = a2[2];
  v2[3] = a2[3];
  return result;
}
