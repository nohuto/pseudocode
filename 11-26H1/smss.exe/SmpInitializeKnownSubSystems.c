/*
 * XREFs of SmpInitializeKnownSubSystems
 * Callers:
 *     SmpInit
 * Callees:
 *     <none>
 */

__int64 SmpInitializeKnownSubSystems()
{
  __int64 v0; // rcx
  __int64 v2; // rbx
  _RTL_SRWLOCK *v3; // rcx

  SmpKnownSubSysTable = (__int64)RtlAllocateHeap(
                                   *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                                   SmBaseTag,
                                   0x300uLL);
  v0 = SmpKnownSubSysTable;
  if ( !SmpKnownSubSysTable )
  {
    return 3221225495LL;
  }
  v2 = 0LL;
  while ( 1 )
  {
    v3 = (_RTL_SRWLOCK *)(v0 + 24 * v2);
    v3[1].Ptr = v3;
    v3->Ptr = v3;
    RtlInitializeSRWLock(v3 + 2);
    if ( ++v2 == 32 )
    {
      break;
    }
    v0 = SmpKnownSubSysTable;
  }
  RtlInitializeConditionVariable(&SmpSubSysReadyCondition);
  qword_1400314B8 = (__int64)&SmpOverflowSubSysList;
  SmpOverflowSubSysList = (__int64)&SmpOverflowSubSysList;
  return 0LL;
}
