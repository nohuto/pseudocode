/*
 * XREFs of NtQueryInformationWorkerFactory
 * Callers:
 *     DifNtQueryInformationWorkerFactoryWrapper
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryInformationWorkerFactory(
        HANDLE WorkerFactoryHandle,
        WORKERFACTORYINFOCLASS WorkerFactoryInformationClass,
        PVOID WorkerFactoryInformation,
        ULONG WorkerFactoryInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // di
  NTSTATUS result; // eax
  PKSPIN_LOCK *v11; // rbx
  PVOID Object; // [rsp+38h] [rbp-E0h] BYREF
  __int128 Source; // [rsp+40h] [rbp-D8h] BYREF
  PKSPIN_LOCK v14; // [rsp+50h] [rbp-C8h]
  __int16 v15; // [rsp+58h] [rbp-C0h]
  bool v16; // [rsp+5Ah] [rbp-BEh]
  bool v17; // [rsp+5Bh] [rbp-BDh]
  bool v18; // [rsp+5Ch] [rbp-BCh]
  char v19; // [rsp+5Dh] [rbp-BBh]
  char v20; // [rsp+5Eh] [rbp-BAh]
  int v21; // [rsp+60h] [rbp-B8h]
  int v22; // [rsp+64h] [rbp-B4h]
  int v23; // [rsp+68h] [rbp-B0h]
  int v24; // [rsp+6Ch] [rbp-ACh]
  int v25; // [rsp+70h] [rbp-A8h]
  int v26; // [rsp+74h] [rbp-A4h]
  int v27; // [rsp+78h] [rbp-A0h]
  __int64 v28; // [rsp+80h] [rbp-98h]
  PKSPIN_LOCK v29; // [rsp+88h] [rbp-90h]
  PKSPIN_LOCK v30; // [rsp+90h] [rbp-88h]
  KSPIN_LOCK v31; // [rsp+98h] [rbp-80h]
  PKSPIN_LOCK v32; // [rsp+A0h] [rbp-78h]
  PKSPIN_LOCK v33; // [rsp+A8h] [rbp-70h]
  int v34; // [rsp+B0h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-58h] BYREF

  memset_0(&Source, 0, 0x78uLL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( WorkerFactoryInformationClass != WorkerFactoryBasicInformation )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( PreviousMode )
  {
    ProbeForWrite(WorkerFactoryInformation, 0x78uLL, 4u);
  }
  if ( ReturnLength )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(ReturnLength, 120);
    }
    else
    {
      *ReturnLength = 120;
    }
  }
  if ( WorkerFactoryInformationLength != 120 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(WorkerFactoryHandle, 8u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v11 = (PKSPIN_LOCK *)Object;
    memset_0(&Source, 0, 0x78uLL);
    KeAcquireInStackQueuedSpinLock(v11[2], &LockHandle);
    Source = 0LL;
    v14 = v11[14];
    v15 = 0;
    v16 = ((_BYTE)v11[51] & 8) != 0;
    v17 = *((_DWORD *)v11[2] + 7) == 0;
    v18 = *((_DWORD *)v11 + 100) != 0;
    v19 = *((_BYTE *)v11[2] + 32);
    v20 = *((_BYTE *)v11[2] + 33);
    v21 = *((_DWORD *)v11 + 101);
    v22 = *((_DWORD *)v11 + 94);
    v23 = *((_DWORD *)v11 + 95);
    v24 = *((_DWORD *)v11 + 98);
    v25 = *((_DWORD *)v11[2] + 7);
    v26 = *((_DWORD *)v11 + 97);
    v27 = *((_DWORD *)v11[2] + 6);
    v28 = 0LL;
    v29 = v11[3];
    v30 = v11[4];
    v31 = v11[6][58];
    v32 = v11[7];
    v33 = v11[8];
    v34 = *((_DWORD *)v11 + 104);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ObfDereferenceObjectWithTag(v11, 'tlfD');
    if ( PreviousMode )
    {
      RtlCopyToUser(WorkerFactoryInformation, &Source, 0x78uLL);
    }
    else
    {
      RtlCopyVolatileMemory(WorkerFactoryInformation, &Source, 0x78uLL);
    }
    return 0;
  }
  return result;
}
