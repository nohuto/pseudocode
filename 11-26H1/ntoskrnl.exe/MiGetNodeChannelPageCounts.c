/*
 * XREFs of MiGetNodeChannelPageCounts
 * Callers:
 *     MiGetChannelInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiGetPartitionNodePageCounts
 */

unsigned __int64 *__fastcall MiGetNodeChannelPageCounts(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned __int64 *a6)
{
  __int64 v6; // r15
  unsigned __int8 v8; // si
  __int64 v9; // rdi
  unsigned __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 i; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // cl
  unsigned __int64 v18; // r8
  unsigned int v19; // r10d
  unsigned __int64 *result; // rax
  unsigned int j; // r9d
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // [rsp+20h] [rbp-B8h]
  _QWORD v30[8]; // [rsp+50h] [rbp-88h] BYREF

  v6 = a1;
  v8 = a3;
  v9 = *(_QWORD *)(a1 + 16) + 56320LL * a2;
  v27 = v9;
  if ( a3 == 2 )
  {
    v10 = *(_QWORD *)(v9 + 13888);
  }
  else
  {
    v10 = *(_QWORD *)(v9 + 8LL * a3 + 13872);
  }
  do
  {
    if ( byte_140E2DAD8 == 1 || v8 == 2 )
    {
      memset_0(v30, 0, sizeof(v30));
      v11 = 0LL;
      v12 = 0LL;
      MiGetPartitionNodePageCounts(v6, a2, (__int64)v30);
      for ( i = 0LL; i != 4; ++i )
      {
        v14 = MiPageSizes[i];
        v15 = 2 * i;
        v12 += v30[v15] * v14;
        v11 += v30[v15 + 1] * v14;
      }
      if ( v8 == 2 )
      {
        v16 = byte_140E2DAD8;
        goto LABEL_8;
      }
    }
    else
    {
      v24 = 0LL;
      v12 = *(_QWORD *)(v9 + 16LL * v8 + 14064);
      v11 = *(_QWORD *)(v9 + 16LL * v8 + 14072);
      do
      {
        v25 = MiPageSizes[v24];
        v26 = v24++ << 10;
        v12 += v25 * (*(_QWORD *)(v26 + v9 + 8LL * v8 + 768) + *(_QWORD *)(v26 + v9 + 8LL * v8 + 736));
        v11 += v25 * (*(_QWORD *)(v26 + v9 + 8LL * v8 + 784) + *(_QWORD *)(v26 + v9 + 8LL * v8 + 752));
      }
      while ( v24 != 3 );
      v9 = v27;
      v6 = a1;
    }
    v16 = v8 + 1;
LABEL_8:
    v17 = 0;
    if ( v8 != 2 )
    {
      v17 = v8;
    }
    v18 = 0LL;
    v8 = v17;
    v19 = v17;
LABEL_11:
    if ( v19 != v16 )
    {
      for ( j = 0; ; ++j )
      {
        if ( j >= 8 )
        {
          ++v19;
          goto LABEL_11;
        }
        v22 = 88LL * j;
        v23 = v18 + *(_QWORD *)(v22 + v9 + 704LL * v19 + 4176);
        if ( v23 < v18 || v23 == -1LL )
        {
          break;
        }
        v18 += *(_QWORD *)(v22 + v9 + 704LL * v19 + 4176);
      }
      v18 = -2LL;
    }
  }
  while ( v11 + v18 + v12 > v10 );
  *a5 = v11;
  *a4 = v12;
  result = a6;
  *a6 = v18;
  return result;
}
