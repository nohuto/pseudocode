/*
 * XREFs of IopReferenceFileObject
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopIoRingDispatchRead
 *     IopIoRingReferenceFileObject
 *     IopSetEaOrQuotaInformationFile
 *     IopValidateJunctionTarget
 *     IopXxxControlFile
 *     NtCancelIoFile
 *     NtCancelIoFileEx
 *     NtCopyFileChunk
 *     NtFlushBuffersFileEx
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFile
 *     NtReadFileScatter
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtWriteFileGather
 * Callees:
 *     Feature_3855246651__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PsIsProcessAppContainer
 */

__int64 __fastcall IopReferenceFileObject(
        void *a1,
        ACCESS_MASK a2,
        KPROCESSOR_MODE a3,
        PVOID *a4,
        POBJECT_HANDLE_INFORMATION HandleInformation)
{
  NTSTATUS v6; // ebx
  _QWORD *v7; // rax
  _DWORD *v8; // rax
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  Object = 0LL;
  v6 = ObReferenceObjectByHandle(a1, a2, (POBJECT_TYPE)IoFileObjectType, a3, &Object, HandleInformation);
  v7 = Object;
  *a4 = Object;
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  v8 = (_DWORD *)v7[26];
  if ( !v8 || (*v8 & 4) == 0 || !PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    return (unsigned int)v6;
  }
  ObfDereferenceObjectWithTag(*a4, 'tlfD');
  if ( (unsigned int)Feature_3855246651__private_IsEnabledDeviceUsageNoInline() )
  {
    *a4 = 0LL;
  }
  return 3221227792LL;
}
