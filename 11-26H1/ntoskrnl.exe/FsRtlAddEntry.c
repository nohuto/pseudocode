/*
 * XREFs of FsRtlAddEntry
 * Callers:
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlRemoveBaseMcbEntry
 *     FsRtlSplitBaseMcb
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     memmove
 *     RtlRaiseStatus
 */

char __fastcall FsRtlAddEntry(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rsi
  unsigned int v5; // edx
  unsigned int v7; // eax
  __int64 v9; // rcx
  int v10; // r14d
  PVOID PoolWithTag; // rax
  PVOID v12; // rbp
  void *v13; // rdx

  v4 = a2;
  v5 = *(_DWORD *)a1;
  if ( (unsigned int)(a3 + *(_DWORD *)(a1 + 4)) <= *(_DWORD *)a1 )
  {
LABEL_2:
    v7 = *(_DWORD *)(a1 + 4);
    if ( (unsigned int)v4 < v7 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 16) + 8LL * (unsigned int)(v4 + a3)),
        (const void *)(*(_QWORD *)(a1 + 16) + 8 * v4),
        8LL * (v7 - (unsigned int)v4));
    }
    *(_DWORD *)(a1 + 4) += a3;
    return 1;
  }
  v9 = 2 * v5;
  if ( v5 >= 0x800 )
  {
    v9 = v5 + 2048;
  }
  v10 = v9;
  if ( (unsigned __int64)(8 * v9) <= 0xFFFFFFFF )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(unsigned __int16 *)(a1 + 8), (unsigned int)(8 * v9), 'miSF');
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, *(const void **)(a1 + 16), 8LL * *(unsigned int *)(a1 + 4));
      if ( *(_DWORD *)a1 == 15 )
      {
        v13 = *(void **)(a1 + 16);
        if ( *(_WORD *)(a1 + 8) == 1 )
        {
          ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlFirstPagedMappingLookasideList, v13);
        }
        else
        {
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlFirstNonPagedMappingLookasideList, v13);
        }
        *(_QWORD *)(a1 + 16) = v12;
        *(_DWORD *)a1 = v10;
      }
      else
      {
        ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
        *(_QWORD *)(a1 + 16) = v12;
        *(_DWORD *)a1 = v10;
      }
      goto LABEL_2;
    }
  }
  if ( (*(_BYTE *)(a1 + 10) & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return 0;
}
