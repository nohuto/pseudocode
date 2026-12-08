/*
 * XREFs of MiDeleteKernelStackNode
 * Callers:
 *     MiInPageSingleKernelStack
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlAvlRemoveNode
 */

void __fastcall MiDeleteKernelStackNode(PVOID P)
{
  KIRQL v2; // di

  v2 = ExAcquireSpinLockExclusive(&dword_140E34F58);
  RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E34F50, (__int64)P);
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F58);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E34F58, v2);
  }
  ExFreePoolWithTag(P, 0);
}
