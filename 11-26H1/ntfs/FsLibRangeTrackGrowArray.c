/*
 * XREFs of FsLibRangeTrackGrowArray @ 0x14011D63C
 * Callers:
 *     FsLibRangeTrackInsertNewRange @ 0x14011D79C (FsLibRangeTrackInsertNewRange.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 */

char __fastcall FsLibRangeTrackGrowArray(__int64 a1)
{
  __int64 v1; // rsi
  _QWORD *v3; // rdi
  _OWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  SIZE_T v7; // rdx
  __int64 v8; // rax
  _QWORD *PoolWithTag; // rax
  const void *v11; // rdx
  __int64 i; // rdx
  char *v13; // rax
  __int64 v14; // rcx

  v1 = *(unsigned int *)(a1 + 4);
  if ( (_DWORD)v1 != 1 )
  {
    v7 = 0xFFFFFFFFLL;
    v8 = 0xFFFFFFFFLL;
    if ( (int)v1 + 8 >= (unsigned int)v1 )
      v8 = (unsigned int)(v1 + 8);
    if ( (unsigned __int64)(24 * v8) <= 0xFFFFFFFF )
      v7 = (unsigned int)(24 * v8);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x63727452u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      v11 = *(const void **)(a1 + 48);
      *(_DWORD *)(a1 + 4) += 8;
      v6 = v1;
      memmove(PoolWithTag, v11, 24 * v1);
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
      {
        v13 = (char *)&v3[3 * i];
        v14 = *((_QWORD *)v13 + 2);
        if ( v14 )
          *(_QWORD *)(v14 + 8) = v13;
      }
      if ( (unsigned int)v1 > 3 )
        ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
      *(_QWORD *)(a1 + 48) = v3;
      goto LABEL_19;
    }
    return 0;
  }
  v3 = *(_QWORD **)(a1 + 48);
  if ( v3[2] )
  {
    v4 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
    if ( v4 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *v4 = *(_OWORD *)v5;
      v4[1] = *(_OWORD *)(v5 + 16);
      *((_QWORD *)v4 + 4) = *(_QWORD *)(v5 + 32);
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) = v4;
      v3 = *(_QWORD **)(a1 + 48);
      goto LABEL_5;
    }
    return 0;
  }
LABEL_5:
  *(_DWORD *)(a1 + 4) = 3;
  v6 = 1LL;
LABEL_19:
  memset(&v3[3 * v6], 0, 24LL * (unsigned int)(*(_DWORD *)(a1 + 4) - v1));
  return 1;
}
