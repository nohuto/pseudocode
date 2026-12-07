/*
 * XREFs of MiInitializeSystemSpaceMap
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiInitializePteInfo
 */

PVOID MiInitializeSystemSpaceMap()
{
  PVOID result; // rax
  void *v1; // rdi
  unsigned int v2; // ebx

  result = ExAllocatePoolMm(
             64LL,
             144LL * (unsigned int)(unsigned __int16)KeNumberNodes,
             1883466061LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v1 = result;
  if ( result )
  {
    qword_140E34FC8 = 0LL;
    P = 0LL;
    v2 = MiInitializePteInfo(
           (__int64)&unk_140E34DA0,
           17,
           0LL,
           4,
           qword_140E38030,
           qword_140E38038,
           0x10u,
           (__int64)result);
    if ( !v2 )
    {
      ExFreePoolWithTag(v1, 0);
    }
    return (PVOID)v2;
  }
  return result;
}
