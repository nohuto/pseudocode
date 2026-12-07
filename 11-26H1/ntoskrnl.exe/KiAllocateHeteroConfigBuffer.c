/*
 * XREFs of KiAllocateHeteroConfigBuffer
 * Callers:
 *     PoInitHeteroDetection
 * Callees:
 *     ExAllocatePool2
 *     KeGetThreadWorkloadClassCount
 *     KeQueryMaximumGroupCount
 *     memset_0
 */

__int64 KiAllocateHeteroConfigBuffer()
{
  unsigned int ThreadWorkloadClassCount; // ebp
  USHORT MaximumGroupCount; // ax
  __int64 v2; // rsi
  __int64 v3; // rbx
  char *Pool2; // rax
  __int64 v5; // rdi
  size_t v7; // r13
  unsigned int v8; // esi
  char *v9; // r15
  char *v10; // rdi
  __int64 i; // r12
  char *v12; // rcx
  char *v13; // rbx
  __int64 v14; // [rsp+20h] [rbp-58h]
  USHORT v15; // [rsp+80h] [rbp+8h]
  unsigned int v16; // [rsp+88h] [rbp+10h]
  char *v17; // [rsp+98h] [rbp+20h]

  ThreadWorkloadClassCount = KeGetThreadWorkloadClassCount();
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v2 = MaximumGroupCount;
  v15 = MaximumGroupCount;
  v3 = (int)(496 * ThreadWorkloadClassCount + 32);
  Pool2 = (char *)ExAllocatePool2(
                    POOL_FLAG_NON_PAGED,
                    v3 + (496LL * MaximumGroupCount + 496) * ThreadWorkloadClassCount,
                    'eHeK');
  v14 = (__int64)Pool2;
  v5 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v7 = 8 * v2;
  *((_DWORD *)Pool2 + 7) = ThreadWorkloadClassCount;
  v8 = 0;
  v9 = &Pool2[v3];
  v16 = 0;
  if ( ThreadWorkloadClassCount )
  {
    v17 = Pool2 + 32;
    v10 = Pool2 + 32;
    do
    {
      for ( i = 0LL; i != 62; ++i )
      {
        v12 = v9;
        v13 = v9;
        v9 += v7 + 8;
        *(_WORD *)v12 = 1;
        *((_WORD *)v12 + 1) = v15;
        *((_DWORD *)v12 + 1) = 0;
        memset_0(v12 + 8, 0, v7);
        *(_QWORD *)&v10[496 * v8 + 8 * i] = v13;
      }
      v10 = v17;
      v8 = v16 + 1;
      v16 = v8;
    }
    while ( v8 < ThreadWorkloadClassCount );
    v5 = v14;
  }
  KiHeteroConfig = v5;
  return 0LL;
}
