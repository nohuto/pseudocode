/*
 * XREFs of EfspGetSetEfsStreamTransitionMetadata
 * Callers:
 *     EfspGetSetEfsInfo
 *     EfspGetSetPFileInfo
 * Callees:
 *     EfspTraceLogAssert
 *     memmove
 */

__int64 __fastcall EfspGetSetEfsStreamTransitionMetadata(
        void *Src,
        size_t Size,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  size_t v8; // r14
  unsigned int v10; // esi
  char *Pool2; // rax
  char *v12; // rbp
  const void *v13; // rdx

  v7 = 0;
  v8 = (unsigned int)Size;
  if ( (*(_DWORD *)a7 & 2) != 0 && a3 && (*(_BYTE *)(a3 + 12) & 1) != 0 )
  {
    v7 = -1073741808;
    EfspTraceLogAssert((__int64)Src, 6, 4785LL, 0xC0000010);
  }
  else if ( a6 )
  {
    *(_DWORD *)(a7 + 24) = a5;
    *(_QWORD *)(a7 + 8) = a3;
    *(_QWORD *)(a7 + 16) = a4;
  }
  else
  {
    if ( a4 )
    {
      v8 = *(unsigned int *)(a4 + 12);
    }
    v10 = v8;
    if ( *(_QWORD *)(a7 + 8) && (v10 = v8 + *(_DWORD *)(a7 + 24), v10 < (unsigned int)v8) )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'msfE');
      v12 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, Src, v8);
        v13 = *(const void **)(a7 + 8);
        if ( v13 )
        {
          memmove(&v12[v8], v13, *(unsigned int *)(a7 + 24));
        }
        *(_QWORD *)(a7 + 32) = v12;
        *(_DWORD *)(a7 + 40) = v10;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v7;
}
