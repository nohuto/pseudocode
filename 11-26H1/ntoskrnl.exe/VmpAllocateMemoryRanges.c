/*
 * XREFs of VmpAllocateMemoryRanges
 * Callers:
 *     VmCreateMemoryRange
 *     VmPreallocateForRangeCreate
 *     VmpSplitMemoryRange
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     VmpFreeMemoryRanges
 */

_QWORD *__fastcall VmpAllocateMemoryRanges(unsigned __int64 a1)
{
  __int64 v1; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v4; // rbx
  char *v5; // rsi
  unsigned __int64 v6; // rbp
  char *v7; // rax
  char *v8; // rdi
  char **v9; // rax

  v1 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'rVmV');
  v4 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x50uLL);
    v5 = (char *)(v4 + 5);
    v6 = 0LL;
    v4[6] = v4 + 5;
    v4[5] = v4 + 5;
    v4[2] = -1LL;
    while ( 1 )
    {
      if ( v6 >= a1 )
      {
        return v4;
      }
      v7 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'rGmV');
      v8 = v7;
      if ( !v7 )
      {
        break;
      }
      memset_0(v7, 0, 0x48uLL);
      *((_QWORD *)v8 + 2) = v4;
      *((_QWORD *)v8 + 5) = -1LL;
      v9 = (char **)v4[6];
      if ( *v9 != v5 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = v5;
      ++v6;
      *((_QWORD *)v8 + 1) = v9;
      *v9 = v8;
      v4[6] = v8;
    }
    VmpFreeMemoryRanges((struct _PRIVILEGE_SET **)v4);
    return 0LL;
  }
  return (_QWORD *)v1;
}
