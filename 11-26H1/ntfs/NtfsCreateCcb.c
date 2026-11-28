/*
 * XREFs of NtfsCreateCcb @ 0x1401D5650
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

char *__fastcall NtfsCreateCcb(__int64 a1, __int64 a2, char a3, __int16 a4, int a5, __int64 a6, __int16 a7, _QWORD *a8)
{
  int v8; // eax
  __int16 v12; // si
  char *v13; // rbx
  char *PoolWithTag; // rax
  __int16 v15; // ax
  __int128 v16; // xmm0
  __int64 v17; // r14
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  char *v20; // rax
  char *result; // rax

  v8 = *(_DWORD *)(a1 + 4);
  v12 = 136;
  if ( (v8 & 2) != 0 )
  {
    if ( !a3 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
LABEL_7:
      v13 = PoolWithTag;
      goto LABEL_8;
    }
    v20 = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
  }
  else
  {
    if ( (v8 & 0x400) != 0 )
    {
      v13 = (char *)(a1 + 1144);
      if ( !*(_WORD *)(a1 + 1144) )
      {
        if ( a3 )
          goto LABEL_16;
LABEL_8:
        *(_OWORD *)v13 = 0LL;
        *((_OWORD *)v13 + 1) = 0LL;
        *((_OWORD *)v13 + 2) = 0LL;
        *((_OWORD *)v13 + 3) = 0LL;
        *((_OWORD *)v13 + 4) = 0LL;
        *((_OWORD *)v13 + 5) = 0LL;
        *((_OWORD *)v13 + 6) = 0LL;
        *((_OWORD *)v13 + 7) = 0LL;
        *((_QWORD *)v13 + 16) = 0LL;
        v15 = 1801;
        goto LABEL_9;
      }
    }
    if ( !a3 )
    {
      if ( (v8 & 0x200) != 0 )
      {
        v13 = (char *)(a1 + 1008);
        if ( !*(_WORD *)(a1 + 1008) )
          goto LABEL_8;
      }
      PoolWithTag = (char *)ExAllocateFromLookasideListEx(&NtfsCcbDataLookasideList);
      goto LABEL_7;
    }
    v20 = (char *)ExAllocateFromLookasideListEx(&NtfsCcbLookasideList);
  }
  v13 = v20;
LABEL_16:
  memset(v13, 0, 0xD0uLL);
  v15 = 1800;
  v12 = 208;
LABEL_9:
  *(_WORD *)v13 = v15;
  *((_WORD *)v13 + 1) = v12;
  *((_DWORD *)v13 + 1) = a5;
  *((_WORD *)v13 + 17) = a4;
  v16 = *(_OWORD *)(a6 + 88);
  *((_WORD *)v13 + 16) = a7;
  *((_OWORD *)v13 + 1) = v16;
  *((_QWORD *)v13 + 8) = v13 + 56;
  *((_QWORD *)v13 + 7) = v13 + 56;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v17 = a2 + 480;
  v18 = v13 + 40;
  v19 = *(_QWORD **)(v17 + 8);
  if ( *v19 != v17 )
    __fastfail(3u);
  *v18 = v17;
  *((_QWORD *)v13 + 6) = v19;
  *v19 = v18;
  *(_QWORD *)(v17 + 8) = v18;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  *((_QWORD *)v13 + 14) = a6;
  *((_QWORD *)v13 + 10) = *a8;
  result = v13;
  *a8 = 0LL;
  return result;
}
