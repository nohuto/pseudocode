/*
 * XREFs of RtlpGenericMATSPlusWorker
 * Callers:
 *     RtlScrubMemory
 * Callees:
 *     <none>
 */

char __fastcall RtlpGenericMATSPlusWorker(unsigned int a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r11
  void *v6; // rbx
  __int64 CFlushSize; // rcx
  __int64 v8; // rdx
  char *i; // rcx
  char *v10; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdi
  char *j; // rdx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( (a3 & 4) != 0 )
  {
    *(_DWORD *)a3 = a1;
    v6 = (void *)(a3 + 4);
    v5 = 1023LL;
  }
  else
  {
    v5 = 1024LL;
    v6 = (void *)a3;
  }
  memset64(v6, a1 | ((unsigned __int64)a1 << 32), v5 >> 1);
  if ( (v5 & 1) != 0 )
  {
    *((_DWORD *)v6 + v5 - 1) = a1;
  }
  CFlushSize = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)CFlushSize )
  {
    v8 = (unsigned int)CFlushSize;
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
    for ( i = (char *)(a3 & ~(CFlushSize - 1)); (unsigned __int64)i < a3 + 4096; i += v8 )
    {
      _mm_clflush(i);
    }
  }
  v10 = (char *)a3;
  v11 = (char *)(a3 + 4096);
  while ( v10 < v11 )
  {
    if ( *(_DWORD *)v10 != a1 )
    {
      return 0;
    }
    *(_DWORD *)v10 = a2;
    v10 += 4;
  }
  v12 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v12 )
  {
    v13 = (unsigned int)v12;
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
    for ( j = (char *)(a3 & ~(v12 - 1)); j < v11; j += v13 )
    {
      _mm_clflush(j);
    }
  }
  while ( 1 )
  {
    v11 -= 4;
    if ( *(_DWORD *)v11 != a2 )
    {
      break;
    }
    *(_DWORD *)v11 = a1;
    if ( v11 == (char *)a3 )
    {
      return 1;
    }
  }
  return 0;
}
