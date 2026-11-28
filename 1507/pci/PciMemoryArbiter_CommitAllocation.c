/*
 * XREFs of PciMemoryArbiter_CommitAllocation @ 0x1C003C600
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C0007EA0 (RtlFreeRangeList_0.c)
 *     memset @ 0x1C0008400 (memset.c)
 */

__int64 __fastcall PciMemoryArbiter_CommitAllocation(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 304);
  v3 = *(void **)(v1 + 88);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  *(_DWORD *)(v1 + 80) = 0;
  *(_QWORD *)(v1 + 88) = 0LL;
  v4 = *(void **)(v1 + 104);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  *(_DWORD *)(v1 + 96) = 0;
  *(_QWORD *)(v1 + 104) = 0LL;
  memset((void *)(v1 + 72), 0, 0x28uLL);
  *(_BYTE *)(v1 + 24) = 0;
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
  v5 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
  result = 0LL;
  *(_QWORD *)(a1 + 48) = v5;
  return result;
}
