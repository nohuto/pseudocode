/*
 * XREFs of ExpAddNonMirroredRanges
 * Callers:
 *     ExpInitializeMemoryMirroring
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwManagePartition
 */

__int64 __fastcall ExpAddNonMirroredRanges(HANDLE TargetHandle, unsigned int a2, __int64 a3, char a4)
{
  _DWORD *Pool2; // rax
  void *v9; // rbx
  unsigned int v10; // edi
  unsigned int v11; // r8d
  _QWORD *i; // rdx
  __int64 v13; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * (a2 + 3LL), 'MrsK');
  v9 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 9;
    if ( a4 )
    {
      *Pool2 = 13;
    }
    v11 = 0;
    Pool2[1] = a2;
    for ( i = Pool2 + 12; v11 < a2; *(i - 1) = *(_QWORD *)(a3 + 8 * v13 + 8) )
    {
      v13 = v11++;
      v13 *= 2LL;
      *i = *(_QWORD *)(a3 + 8 * v13);
      i += 2;
    }
    v10 = ZwManagePartition(TargetHandle, 0LL, (PARTITION_INFORMATION_CLASS)4, Pool2, 0x40u);
    ExFreePoolWithTag(v9, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}
