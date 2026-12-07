/*
 * XREFs of PopIdleWakeCalculateConvergedBuckets
 * Callers:
 *     PopIdleWakeTraceWakeSourceDiagnostic
 * Callees:
 *     <none>
 */

__int64 __fastcall PopIdleWakeCalculateConvergedBuckets(__int64 a1, __int64 a2)
{
  _OWORD *v2; // r8
  int v3; // r10d
  _OWORD *v4; // rax
  __int64 v5; // r9
  __int128 v6; // xmm1
  __int64 result; // rax
  __int64 v8; // r9
  __int128 v9; // xmm1
  __int64 v10; // r8
  __int64 i; // r8
  __int64 j; // r8
  __int64 k; // r8
  __int64 m; // r8
  __int64 n; // r8
  __int64 ii; // r8
  __int64 jj; // r8
  __int64 kk; // r8
  __int64 mm; // r8

  v2 = (_OWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 8);
  v4 = (_OWORD *)(a1 + 384);
  if ( !v3 )
  {
    v5 = 2LL;
    do
    {
      *(_OWORD *)a2 = *v4;
      *(_OWORD *)(a2 + 16) = v4[1];
      *(_OWORD *)(a2 + 32) = v4[2];
      *(_OWORD *)(a2 + 48) = v4[3];
      *(_OWORD *)(a2 + 64) = v4[4];
      *(_OWORD *)(a2 + 80) = v4[5];
      *(_OWORD *)(a2 + 96) = v4[6];
      v6 = v4[7];
      v4 += 8;
      *(_OWORD *)(a2 + 112) = v6;
      a2 += 128LL;
      --v5;
    }
    while ( v5 );
    *(_OWORD *)a2 = *v4;
    *(_OWORD *)(a2 + 16) = v4[1];
    *(_OWORD *)(a2 + 32) = v4[2];
    *(_OWORD *)(a2 + 48) = v4[3];
    *(_OWORD *)(a2 + 64) = v4[4];
    *(_OWORD *)(a2 + 80) = v4[5];
    *(_OWORD *)(a2 + 96) = v4[6];
    result = *((_QWORD *)v4 + 14);
LABEL_5:
    *(_QWORD *)(a2 + 112) = result;
    return result;
  }
  if ( !*(_DWORD *)v4 )
  {
    v8 = 2LL;
    do
    {
      *(_OWORD *)a2 = *v2;
      *(_OWORD *)(a2 + 16) = v2[1];
      *(_OWORD *)(a2 + 32) = v2[2];
      *(_OWORD *)(a2 + 48) = v2[3];
      *(_OWORD *)(a2 + 64) = v2[4];
      *(_OWORD *)(a2 + 80) = v2[5];
      *(_OWORD *)(a2 + 96) = v2[6];
      v9 = v2[7];
      v2 += 8;
      *(_OWORD *)(a2 + 112) = v9;
      a2 += 128LL;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)a2 = *v2;
    *(_OWORD *)(a2 + 16) = v2[1];
    *(_OWORD *)(a2 + 32) = v2[2];
    *(_OWORD *)(a2 + 48) = v2[3];
    *(_OWORD *)(a2 + 64) = v2[4];
    *(_OWORD *)(a2 + 80) = v2[5];
    *(_OWORD *)(a2 + 96) = v2[6];
    result = *((_QWORD *)v2 + 14);
    goto LABEL_5;
  }
  *(_DWORD *)a2 = v3 + *(_DWORD *)v4;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)((-(__int64)(*(_QWORD *)(a1 + 16) < *(_QWORD *)(a1 + 392)) & 0xFFFFFFFFFFFFFE88uLL)
                                  + a1
                                  + 392);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)((-(__int64)(*(_QWORD *)(a1 + 400) < *(_QWORD *)(a1 + 24)) & 0xFFFFFFFFFFFFFE88uLL)
                                   + a1
                                   + 400);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 408);
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a1 + 120) + *(_QWORD *)(a1 + 496);
  *(_QWORD *)(a2 + 184) = *(_QWORD *)(a1 + 192) + *(_QWORD *)(a1 + 568);
  *(_QWORD *)(a2 + 256) = *(_QWORD *)(a1 + 264) + *(_QWORD *)(a1 + 640);
  v10 = 0LL;
  *(_QWORD *)(a2 + 328) = *(_QWORD *)(a1 + 336) + *(_QWORD *)(a1 + 712);
  do
  {
    *(_DWORD *)(a2 + 4 * v10 + 32) = *(_DWORD *)(a1 + 4 * v10 + 40) + *(_DWORD *)(a1 + 4 * v10 + 416);
    ++v10;
  }
  while ( v10 != 9 );
  for ( i = 0LL; i != 11; ++i )
  {
    *(_DWORD *)(a2 + 4 * i + 68) = *(_DWORD *)(a1 + 4 * i + 76) + *(_DWORD *)(a1 + 4 * i + 452);
  }
  for ( j = 0LL; j != 5; ++j )
  {
    *(_DWORD *)(a2 + 4 * j + 120) = *(_DWORD *)(a1 + 4 * j + 128) + *(_DWORD *)(a1 + 4 * j + 504);
  }
  for ( k = 0LL; k != 5; ++k )
  {
    *(_QWORD *)(a2 + 8 * k + 144) = *(_QWORD *)(a1 + 8 * k + 152) + *(_QWORD *)(a1 + 8 * k + 528);
  }
  for ( m = 0LL; m != 5; ++m )
  {
    *(_DWORD *)(a2 + 4 * m + 192) = *(_DWORD *)(a1 + 4 * m + 200) + *(_DWORD *)(a1 + 4 * m + 576);
  }
  for ( n = 0LL; n != 5; ++n )
  {
    *(_QWORD *)(a2 + 8 * n + 216) = *(_QWORD *)(a1 + 8 * n + 224) + *(_QWORD *)(a1 + 8 * n + 600);
  }
  for ( ii = 0LL; ii != 5; ++ii )
  {
    *(_DWORD *)(a2 + 4 * ii + 264) = *(_DWORD *)(a1 + 4 * ii + 272) + *(_DWORD *)(a1 + 4 * ii + 648);
  }
  for ( jj = 0LL; jj != 5; ++jj )
  {
    *(_QWORD *)(a2 + 8 * jj + 288) = *(_QWORD *)(a1 + 8 * jj + 296) + *(_QWORD *)(a1 + 8 * jj + 672);
  }
  for ( kk = 0LL; kk != 3; ++kk )
  {
    *(_DWORD *)(a2 + 4 * kk + 336) = *(_DWORD *)(a1 + 4 * kk + 344) + *(_DWORD *)(a1 + 4 * kk + 720);
  }
  for ( mm = 0LL; mm != 3; ++mm )
  {
    result = *(_QWORD *)(a1 + 8 * mm + 360) + *(_QWORD *)(a1 + 8 * mm + 736);
    *(_QWORD *)(a2 + 8 * mm + 352) = result;
  }
  return result;
}
