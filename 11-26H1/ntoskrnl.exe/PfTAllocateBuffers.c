/*
 * XREFs of PfTAllocateBuffers
 * Callers:
 *     PfTStart
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     PfTGetFreeBuffer
 *     PfTLbInitialize
 */

__int64 __fastcall PfTAllocateBuffers(__int64 a1, unsigned int a2, unsigned int a3, ULONG a4)
{
  SIZE_T v4; // r14
  unsigned int v5; // esi
  _QWORD *Pool2; // rax
  _QWORD *v10; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx

  v4 = a2;
  v5 = 0;
  *(_DWORD *)a1 = *(_DWORD *)a1 & 0xF | (16 * a2);
  while ( v5 < a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4, a4);
    v10 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    if ( (*(_DWORD *)a1 & 0xF) != 0 )
    {
      memset_0(Pool2, 0, v4);
      v10[1] = v10;
      *v10 = v10;
      *((_DWORD *)v10 + 8) = 2048;
    }
    else
    {
      PfTLbInitialize(Pool2, v4, 0);
    }
    *v10 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v10;
    ++*(_WORD *)(a1 + 10);
    ++*(_DWORD *)(a1 + 4);
    ++v5;
  }
  v12 = PfTGetFreeBuffer(a1);
  v13 = a1 + 24;
  v14 = *(_QWORD *)v13;
  if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
  {
    __fastfail(3u);
  }
  *v12 = v14;
  v12[1] = v13;
  *(_QWORD *)(v14 + 8) = v12;
  *(_QWORD *)v13 = v12;
  return 0LL;
}
