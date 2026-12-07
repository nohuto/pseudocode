/*
 * XREFs of NtRemoveIoCompletionEx
 * Callers:
 *     DifNtRemoveIoCompletionExWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     IoRemoveIoCompletion
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtRemoveIoCompletionEx(
        HANDLE IoCompletionHandle,
        PFILE_IO_COMPLETION_INFORMATION IoCompletionInformation,
        ULONG Count,
        PULONG NumEntriesRemoved,
        PLARGE_INTEGER Timeout,
        BOOLEAN Alertable)
{
  __int64 v6; // r13
  ULONG v8; // edi
  LARGE_INTEGER *CapturedTimeout; // r15
  KPROCESSOR_MODE PreviousMode; // si
  PLIST_ENTRY *Pool2; // r14
  int v12; // ebx
  PVOID v13; // rdi
  __int64 v15; // r14
  char UCharFromUser; // al
  int ULongFromUser; // eax
  _FILE_IO_COMPLETION_INFORMATION *v18; // rcx
  ULONG NumEntriesRemoveda; // [rsp+44h] [rbp-104h] BYREF
  PVOID IoCompletionPtr; // [rsp+48h] [rbp-100h] BYREF
  unsigned int *v21; // [rsp+58h] [rbp-F0h]
  __int64 ULong64FromUser; // [rsp+60h] [rbp-E8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-E0h]
  __int64 *v24; // [rsp+70h] [rbp-D8h]
  PLIST_ENTRY EntryArray[16]; // [rsp+80h] [rbp-C8h] BYREF

  v21 = NumEntriesRemoved;
  v6 = Count;
  Handle = IoCompletionHandle;
  memset_0(EntryArray, 0, sizeof(EntryArray));
  ULong64FromUser = 0LL;
  v8 = 0;
  NumEntriesRemoveda = 0;
  if ( (unsigned int)(v6 - 1) > 0x7FFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CapturedTimeout = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)IoCompletionInformation & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v18 = &IoCompletionInformation[v6];
    if ( v18 <= IoCompletionInformation || (unsigned __int64)v18 > 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v15 = (__int64)IoCompletionInformation;
    IoCompletionPtr = (PVOID)((((unsigned __int64)&v18[-1].IoStatusBlock.Information + 7) & 0xFFFFFFFFFFFFF000uLL) + 4096);
    do
    {
      UCharFromUser = RtlReadUCharFromUser(v15);
      RtlWriteUCharToUser((_BYTE *)v15, UCharFromUser);
      v15 = (v15 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    while ( (PVOID)v15 != IoCompletionPtr );
    ULongFromUser = RtlReadULongFromUser(v21);
    RtlWriteULongToUser(v21, ULongFromUser);
    if ( Timeout )
    {
      CapturedTimeout = (LARGE_INTEGER *)&ULong64FromUser;
      v24 = &ULong64FromUser;
      ULong64FromUser = RtlReadULong64FromUser((__int64)Timeout);
    }
  }
  else if ( Timeout )
  {
    CapturedTimeout = Timeout;
  }
  if ( (unsigned int)v6 > 0x10 )
  {
    Pool2 = (PLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v6, 'oCoI');
    if ( Pool2 )
    {
      goto LABEL_7;
    }
    LODWORD(v6) = 16;
  }
  Pool2 = EntryArray;
LABEL_7:
  IoCompletionPtr = 0LL;
  v12 = ObReferenceObjectByHandle(Handle, 2u, IoCompletionObjectType, PreviousMode, &IoCompletionPtr, 0LL);
  if ( v12 >= 0 )
  {
    v13 = IoCompletionPtr;
    v12 = IoRemoveIoCompletion(
            IoCompletionPtr,
            IoCompletionInformation,
            Pool2,
            v6,
            &NumEntriesRemoveda,
            PreviousMode,
            CapturedTimeout,
            Alertable);
    ObfDereferenceObject(v13);
    v8 = NumEntriesRemoveda;
  }
  if ( Pool2 != EntryArray )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v12 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(v21, v8);
    }
    else
    {
      *v21 = v8;
    }
  }
  return v12;
}
