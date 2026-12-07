/*
 * XREFs of ?ndisInitializePeriodicReceives@@YAHXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisConfigurePeriodicReceives@@YAXPEAU_NDIS_SET_RECEIVE_RATE@@@Z
 *     NdisAllocateNetBufferListPool
 *     NdisAllocateRWLock
 *     NdisInitializeTimer
 *     ndisUnloadPeriodicReceives
 */

__int64 ndisInitializePeriodicReceives(void)
{
  unsigned __int32 ProcessorNumberFromIndex; // edi
  unsigned int v1; // eax
  unsigned int i; // esi
  char *v3; // rbx
  ULONG j; // esi
  unsigned __int64 v5; // rbx
  SIZE_T v6; // rax
  SIZE_T v7; // rax
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+40h] [rbp-20h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+90h] [rbp+30h] BYREF

  ProcNumber = 0;
  ProcessorNumberFromIndex = 0;
  memset(&Parameters.Header.Revision, 0, 19);
  ndisPerCpuPoisonPills = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32LL * ndisMaxNumberOfProcessors, '  DN');
  if ( !ndisPerCpuPoisonPills )
  {
    goto LABEL_2;
  }
  qword_140123448 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * ndisMaxNumberOfProcessors, '  DN');
  if ( !qword_140123448 )
  {
    goto LABEL_2;
  }
  qword_140123440 = ExAllocatePool2(
                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                      (unsigned __int64)ndisMaxNumberOfProcessors << 6,
                      '  DN');
  if ( !qword_140123440 )
  {
    goto LABEL_2;
  }
  v1 = ndisMaxNumberOfProcessors;
  for ( i = 0; i < ndisMaxNumberOfProcessors; ++i )
  {
    v3 = (char *)qword_140123440 + 64 * (unsigned __int64)i;
    *((_QWORD *)v3 + 1) = v3;
    *(_QWORD *)v3 = v3;
    KeInitializeSpinLock((PKSPIN_LOCK)v3 + 2);
    *((_DWORD *)v3 + 6) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)v3 + 1, 0, 0x7FFFFFFF);
    v1 = ndisMaxNumberOfProcessors;
  }
  qword_140123438 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v1, '  DN');
  if ( !qword_140123438 )
  {
    goto LABEL_2;
  }
  qword_140123430 = ExAllocatePool2(
                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                      (unsigned __int64)ndisMaxNumberOfProcessors << 7,
                      '  DN');
  if ( !qword_140123430 )
  {
    goto LABEL_2;
  }
  for ( j = 0; j < ndisNumberOfActiveProcessorsAtBoot; ++j )
  {
    v5 = (unsigned __int64)j << 7;
    ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(j, &ProcNumber);
    NdisInitializeTimer(
      (PNDIS_TIMER)((char *)qword_140123430 + v5),
      (PNDIS_TIMER_FUNCTION)ndisPeriodicReceivesTimer,
      0LL);
    KeSetTargetProcessorDpcEx((PKDPC)((char *)qword_140123430 + v5 + 64), &ProcNumber);
  }
  Lock = NdisAllocateRWLock(&ndisDummyObject);
  if ( !Lock
    || (Parameters.Header = (_NDIS_OBJECT_HEADER)1048960,
        *(_DWORD *)&Parameters.ProtocolId = 256,
        *(_QWORD *)&Parameters.PoolTag = 1953645646LL,
        (PoolHandle = NdisAllocateNetBufferListPool(0LL, &Parameters)) == 0LL) )
  {
LABEL_2:
    ProcessorNumberFromIndex = -1073741823;
LABEL_14:
    ndisUnloadPeriodicReceives();
    return ProcessorNumberFromIndex;
  }
  v6 = MmSizeOfMdl((PVOID)0xFFF, 0x64uLL);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, ((v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 100, 'rpDN', 0);
  v7 = MmSizeOfMdl((PVOID)0xFFF, 0x5EEuLL);
  ExInitializeNPagedLookasideList(
    &stru_140123500,
    0LL,
    0LL,
    0x200u,
    ((v7 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 1518,
    'rpDN',
    0);
  ndisPeriodicReceives = 1;
  ndisConfigurePeriodicReceives(0LL);
  if ( ProcessorNumberFromIndex )
  {
    goto LABEL_14;
  }
  return ProcessorNumberFromIndex;
}
