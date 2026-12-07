/*
 * XREFs of NtSetInformationDebugObject
 * Callers:
 *     DifNtSetInformationDebugObjectWrapper
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtSetInformationDebugObject(
        HANDLE DebugObjectHandle,
        DEBUGOBJECTINFOCLASS DebugObjectInformationClass,
        PVOID DebugInformation,
        ULONG DebugInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // r15
  PULONG v10; // rbx
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  int v13; // esi
  char *v14; // rdi
  unsigned int v15; // edx
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForRead(DebugInformation, DebugInformationLength, 4u);
    v10 = ReturnLength;
    if ( !ReturnLength )
    {
      goto LABEL_7;
    }
    ULongFromUser = RtlReadULongFromUser(ReturnLength);
    RtlWriteULongToUser(ReturnLength, ULongFromUser);
  }
  else
  {
    v10 = ReturnLength;
  }
  if ( v10 )
  {
    *v10 = 0;
  }
LABEL_7:
  if ( DebugObjectInformationClass != DebugObjectKillProcessOnExitInformation )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( DebugInformationLength == 4 )
  {
    v13 = *(_DWORD *)DebugInformation;
    if ( (v13 & 0xFFFFFFFE) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    else
    {
      Object = 0LL;
      result = ObReferenceObjectByHandle(DebugObjectHandle, 4u, DbgkDebugObjectType, PreviousMode, &Object, 0LL);
      if ( result >= 0 )
      {
        v14 = (char *)Object;
        ExAcquireFastMutex((PKGUARDED_MUTEX)((char *)Object + 24));
        v15 = *((_DWORD *)v14 + 24) | 2;
        if ( (v13 & 1) == 0 )
        {
          v15 = *((_DWORD *)v14 + 24) & 0xFFFFFFFD;
        }
        *((_DWORD *)v14 + 24) = v15;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 24));
        ObfDereferenceObject(v14);
        return 0;
      }
    }
  }
  else
  {
    if ( v10 )
    {
      *v10 = 4;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  return result;
}
