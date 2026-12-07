/*
 * XREFs of CreateNewEventEntry
 * Callers:
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     CBufferGetNextOffset
 *     memmove
 *     memset
 */

__int64 __fastcall CreateNewEventEntry(
        char a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        char a5,
        int a6,
        __int64 *a7)
{
  __int64 v7; // r10
  __int64 v8; // rbp
  unsigned __int8 v9; // r11
  __int64 v10; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  SIZE_T v16; // rsi
  PVOID PoolWithTag; // rax
  __int64 v18; // rdi
  unsigned __int8 v19; // si
  __int64 NextOffset; // r12
  unsigned __int8 v21; // r14
  unsigned int v22; // edx
  void *v23; // rbx
  __int64 v24; // rsi
  __int128 v25; // xmm0
  __int64 v26; // rdi
  unsigned int v27; // edx
  void *v28; // rbx
  __int64 v29[11]; // [rsp+20h] [rbp-58h] BYREF

  v7 = 0LL;
  v8 = a3;
  v9 = 0;
  v10 = 0LL;
  *a7 = 0LL;
  if ( (_BYTE)v8 )
  {
    do
    {
      v13 = *(unsigned int *)(a4 + 16LL * v9 + 8);
      if ( v9 >= 2u )
      {
        v7 += v13;
      }
      v14 = v13 + v10;
      if ( v9 >= 2u )
      {
        v14 = v10;
      }
      ++v9;
      v10 = v14;
    }
    while ( v9 < (unsigned __int8)v8 );
    if ( (unsigned __int64)(v7 + v14) > 0xFFFF )
    {
      return 3221225621LL;
    }
  }
  v16 = v7 + 16 * v8 + 46;
  if ( !v16 )
  {
    return 3221225495LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : NonPagedPoolNx), v16, 'GArT');
  v18 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225495LL;
  }
  memset(PoolWithTag, 0, v16);
  v29[0] = v18;
  v29[1] = v16;
  v19 = 0;
  NextOffset = CBufferGetNextOffset(v29, 16 * v8);
  v21 = a5 + 2;
  if ( a5 != -2 )
  {
    do
    {
      if ( v19 >= 2u )
      {
        v23 = (void *)CBufferGetNextOffset(v29, *(unsigned int *)(a4 + 16LL * v19 + 8));
        memmove(v23, *(const void **)(a4 + 16LL * v19), v22);
        *(_QWORD *)(NextOffset + 16LL * v19) = v23;
        *(_DWORD *)(NextOffset + 16LL * v19 + 12) = *(_DWORD *)(a4 + 16LL * v19 + 12);
        *(_DWORD *)(NextOffset + 16LL * v19 + 8) = *(_DWORD *)(a4 + 16LL * v19 + 8);
      }
      else
      {
        *(_OWORD *)(NextOffset + 16LL * v19) = *(_OWORD *)(a4 + 16LL * v19);
      }
      ++v19;
    }
    while ( v19 < v21 );
  }
  v24 = CBufferGetNextOffset(v29, 0x2EuLL);
  *(_QWORD *)(v24 + 16) = NextOffset;
  v25 = *a2;
  *(_BYTE *)(v24 + 44) = v8;
  *(_OWORD *)v24 = v25;
  *(_BYTE *)(v24 + 45) = a5;
  *(_DWORD *)(v24 + 40) = a6;
  while ( v21 < (unsigned __int8)v8 )
  {
    v26 = 2LL * v21;
    v28 = (void *)CBufferGetNextOffset(v29, *(unsigned int *)(a4 + 16LL * v21 + 8));
    memmove(v28, *(const void **)(a4 + 16LL * v21++), v27);
    *(_QWORD *)(*(_QWORD *)(v24 + 16) + 8 * v26) = v28;
    *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8 * v26 + 12) = *(_DWORD *)(a4 + 8 * v26 + 12);
    *(_DWORD *)(*(_QWORD *)(v24 + 16) + 8 * v26 + 8) = *(_DWORD *)(a4 + 8 * v26 + 8);
  }
  *a7 = v24;
  return 0LL;
}
