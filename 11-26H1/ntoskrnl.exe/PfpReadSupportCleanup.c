/*
 * XREFs of PfpReadSupportCleanup
 * Callers:
 *     PfpPrefetchFiles
 *     PfpPrefetchFilesTrickle
 * Callees:
 *     ExFreePoolWithTag
 *     NtClose
 *     PfpOpenHandleClose
 */

__int64 __fastcall PfpReadSupportCleanup(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  __int64 result; // rax

  v4 = *(void **)(a2 + 40);
  if ( v4 )
  {
    NtClose(v4);
  }
  if ( *(_QWORD *)a2 )
  {
    ExFreePoolWithTag(*(PVOID *)a2, 0);
  }
  result = *(_QWORD *)(a2 + 32) >> 34;
  if ( (*(_QWORD *)(a2 + 32) & 0x400000000LL) != 0 )
  {
    return PfpOpenHandleClose((_QWORD *)(a2 + 8), a1);
  }
  return result;
}
