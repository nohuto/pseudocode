/*
 * XREFs of HvpAllocateLogBuffers
 * Callers:
 *     HvpGenerateLogEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall HvpAllocateLogBuffers(_QWORD *a1, unsigned int *a2, unsigned int a3)
{
  PVOID Pool2; // rbx
  _QWORD *v7; // rax
  __int64 v10; // rbp
  unsigned int v11; // ecx
  unsigned int v12; // eax
  bool v13; // zf
  __int64 v14; // rcx
  unsigned int v15; // r14d
  _DWORD *v16; // rdi
  unsigned int v17; // r8d
  __int64 i; // rsi
  SIZE_T v19; // rdx
  unsigned int v20; // eax
  PVOID v21; // rax
  __int64 j; // rbx
  void *v23; // rcx
  unsigned int v24; // [rsp+20h] [rbp-58h]
  unsigned int v25; // [rsp+98h] [rbp+20h]

  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, a3, 'oIMC');
  if ( Pool2 )
  {
    v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'oIMC');
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      v7[1] = Pool2;
      *((_DWORD *)v7 + 4) = a3;
      *a1 = v7;
      *a2 = 1;
      return 0;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  v10 = 0LL;
  while ( 2 )
  {
    v11 = *((_DWORD *)LogEntryChunkSizes + v10) << 12;
    v12 = a3 / v11;
    v25 = v11;
    v13 = a3 % v11 == 0;
    v14 = a3 / v11 + 1;
    if ( v13 )
    {
      v14 = v12;
    }
    v15 = v14;
    v16 = ExAllocatePool2(POOL_FLAG_PAGED, 24 * v14, 'oIMC');
    if ( v16 )
    {
      v17 = a3;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v15 )
        {
          *a1 = v16;
          *a2 = v15;
          return 0;
        }
        v16[6 * i] = 0;
        v19 = v25;
        if ( v17 < v25 )
        {
          v19 = v17;
        }
        v20 = 0;
        v16[6 * i + 4] = v19;
        if ( v17 >= v25 )
        {
          v20 = v17 - v25;
        }
        v24 = v20;
        v21 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v19, 'oIMC');
        *(_QWORD *)&v16[6 * i + 2] = v21;
        if ( !v21 )
        {
          break;
        }
        v17 = v24;
      }
      for ( j = 0LL; (unsigned int)j < v15; j = (unsigned int)(j + 1) )
      {
        v23 = *(void **)&v16[6 * j + 2];
        if ( v23 )
        {
          ExFreePoolWithTag(v23, 0);
          *(_QWORD *)&v16[6 * j + 2] = 0LL;
        }
      }
      ExFreePoolWithTag(v16, 0);
      if ( (_DWORD)v10 != 8 )
      {
        v10 = (unsigned int)(v10 + 1);
        continue;
      }
      return (unsigned int)-1073741801;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
}
