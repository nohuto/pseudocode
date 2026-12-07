/*
 * XREFs of CmpInitializeRegistryProcess
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmpCreateRegistryProcessToken
 *     CmpCreateRegistryThread
 *     CmSiProcessTupleInitialize
 *     CmSiProcessTupleStartFromHandle
 *     CmSiSetProcessWorkingSetMaximum
 *     ExInitializeLookasideListEx
 *     KeInitializeEvent
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     PsCreateMinimalProcess
 *     ZwClose
 *     ZwSetInformationProcess
 */

__int64 CmpInitializeRegistryProcess()
{
  HANDLE v0; // rdi
  int RegistryThread; // ebx
  __int64 v2; // rcx
  __int64 v3; // rdx
  HANDLE ProcessInformation[2]; // [rsp+60h] [rbp-10h] BYREF
  PVOID Object; // [rsp+90h] [rbp+20h] BYREF
  HANDLE ProcessHandle; // [rsp+98h] [rbp+28h] BYREF
  HANDLE v8; // [rsp+A0h] [rbp+30h] BYREF

  v0 = 0LL;
  Object = 0LL;
  ProcessHandle = 0LL;
  v8 = 0LL;
  *(_OWORD *)ProcessInformation = 0LL;
  CmSiProcessTupleInitialize();
  RegistryThread = CmpCreateRegistryProcessToken(&Object);
  if ( RegistryThread >= 0 )
  {
    RegistryThread = PsCreateMinimalProcess(
                       (ULONG_PTR)PsInitialSystemProcess,
                       (const void **)&CmRegistryProcessName,
                       0LL,
                       BYTE2(PsInitialSystemProcess[3].ActiveGroupsMask.Masks[1]),
                       0LL,
                       0,
                       0,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       &ProcessHandle);
    if ( RegistryThread < 0
      || (RegistryThread = ObOpenObjectByPointer(
                             Object,
                             0x200u,
                             0LL,
                             1u,
                             (POBJECT_TYPE)SeTokenObjectType,
                             0,
                             ProcessInformation),
          RegistryThread < 0) )
    {
      v0 = ProcessHandle;
    }
    else
    {
      v0 = ProcessHandle;
      RegistryThread = ZwSetInformationProcess(ProcessHandle, ProcessAccessToken, ProcessInformation, 0x10u);
      if ( RegistryThread >= 0 )
      {
        RegistryThread = CmSiProcessTupleStartFromHandle(v2, v0);
        if ( RegistryThread >= 0 )
        {
          v0 = 0LL;
          CmSiSetProcessWorkingSetMaximum();
          KeInitializeEvent(&CmpDummyThreadEvent, SynchronizationEvent, 0);
          RegistryThread = CmpCreateRegistryThread((__int64)&v8, v3, (__int64)CmpDummyThreadRoutine, 0LL);
          if ( RegistryThread >= 0 )
          {
            RegistryThread = ExInitializeLookasideListEx(
                               &CmpBounceBufferLookaside,
                               (PALLOCATE_FUNCTION_EX)CmpAllocatePoolLookaside,
                               (PFREE_FUNCTION_EX)CmSiFreeMemory,
                               PagedPool,
                               0,
                               0x1000uLL,
                               'BBMC',
                               0);
            if ( RegistryThread >= 0 )
            {
              RegistryThread = 0;
            }
          }
        }
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( ProcessInformation[0] )
  {
    ZwClose(ProcessInformation[0]);
  }
  if ( v8 )
  {
    ZwClose(v8);
  }
  if ( v0 )
  {
    ZwClose(v0);
  }
  return (unsigned int)RegistryThread;
}
