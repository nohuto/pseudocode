/*
 * XREFs of KiRemoveAndFreeCpuPartitionAssignmentProcess
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     ExFreePoolWithTag
 *     KiAcquireCpuPartitionAssignmentLock
 *     KiReleaseCpuPartitionAssignmentLock
 *     KiRemoveCpuPartitionAssignmentProcess
 *     PsDereferenceCpuPartition
 */

void __fastcall KiRemoveAndFreeCpuPartitionAssignmentProcess(__int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  v7[1] = v7;
  v7[0] = v7;
  KiAcquireCpuPartitionAssignmentLock(&v8);
  KiRemoveCpuPartitionAssignmentProcess(a1, (__int64)v7);
  KiReleaseCpuPartitionAssignmentLock(v8);
  v2 = (_QWORD *)v7[0];
  while ( v2 && v2 != v7 )
  {
    v3 = (_QWORD *)*v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v4 = (_QWORD *)v2[1], (_QWORD *)*v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v5 = v2 - 2;
    v3[1] = v4;
    v6 = v2;
    v2 = v3;
    PsDereferenceCpuPartition(*(void **)(*(v6 - 1) + 32LL), 0x7543694Bu);
    ExFreePoolWithTag(v5, 0);
  }
}
