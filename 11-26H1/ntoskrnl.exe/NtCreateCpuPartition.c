/*
 * XREFs of NtCreateCpuPartition
 * Callers:
 *     DifNtCreateCpuPartitionWrapper
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     PsCreateCpuPartition
 *     PspQueryAndCheckCpuPartitionName
 *     PspReferenceCpuPartitionByHandle
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     ZwClose
 *     ZwMakePermanentObject
 *     ZwMakeTemporaryObject
 */

NTSTATUS NtCreateCpuPartition(
        PHANDLE CpuPartitionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  __int128 *v3; // r9
  __int128 *v4; // rdi
  char PreviousMode; // r15
  __int64 ULong64FromUser; // rax
  char v8; // r14
  ULONG_PTR v9; // r13
  int i; // ecx
  NTSTATUS PermanentObject; // edi
  __int64 v12; // rax
  char v13; // r13
  char v14; // dl
  PVOID v15; // r14
  __int64 v17; // [rsp+48h] [rbp-80h]
  __int64 v18; // [rsp+48h] [rbp-80h]
  HANDLE Handle; // [rsp+50h] [rbp-78h] BYREF
  HANDLE v20; // [rsp+58h] [rbp-70h] BYREF
  PVOID v21; // [rsp+70h] [rbp-58h] BYREF
  PVOID Object; // [rsp+78h] [rbp-50h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-48h] BYREF
  __int64 v24; // [rsp+90h] [rbp-38h]
  int v27; // [rsp+F0h] [rbp+28h]

  v4 = v3;
  Destination = 0LL;
  v21 = 0LL;
  Object = 0LL;
  v20 = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)CpuPartitionHandle);
    RtlWriteULong64ToUser(CpuPartitionHandle, ULong64FromUser);
  }
  v17 = 0LL;
  v8 = 0;
  LOBYTE(v24) = 0;
  v9 = 0LL;
  for ( i = v27; i; v27 = i )
  {
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)v4 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(&Destination, v4, 0x10uLL);
      i = v27;
    }
    else
    {
      Destination = *v4;
    }
    if ( (unsigned __int8)Destination == 1LL )
    {
      if ( v9 )
      {
        goto LABEL_14;
      }
      v9 = *((_QWORD *)&Destination + 1);
    }
    else if ( (unsigned __int8)Destination == 2LL )
    {
      v24 = *((_QWORD *)&Destination + 1);
    }
    else
    {
      if ( (unsigned __int8)Destination != 3LL || v8 )
      {
LABEL_14:
        PermanentObject = STATUS_INVALID_PARAMETER;
        goto LABEL_37;
      }
      v17 = *((_QWORD *)&Destination + 1);
      v8 = 1;
    }
    ++v4;
    --i;
  }
  v12 = v17;
  if ( !v8 )
  {
    v12 = 1634100548LL;
  }
  v18 = v12;
  if ( !v9 )
  {
    v9 = -1LL;
  }
  PermanentObject = PspReferenceCpuPartitionByHandle(v9, 2u, PreviousMode, 0x50707350u, &v21);
  if ( PermanentObject >= 0 )
  {
    PermanentObject = PsCreateCpuPartition(ObjectAttributes, DesiredAccess, PreviousMode, v18, 0, v21, &Object, &v20);
    if ( PermanentObject >= 0 )
    {
      v13 = v24;
      if ( (_BYTE)v24 || (v14 = 0, !v8) )
      {
        v14 = 1;
      }
      v15 = Object;
      PermanentObject = PspQueryAndCheckCpuPartitionName((volatile signed __int64 *)Object, v14);
      if ( PermanentObject >= 0 )
      {
        if ( !v13
          || (PermanentObject = ObOpenObjectByPointer(v15, 0x200u, 0LL, 0xF0007u, PsCpuPartitionType, 0, &Handle),
              PermanentObject >= 0)
          && (PermanentObject = ZwMakePermanentObject(Handle), PermanentObject >= 0) )
        {
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(CpuPartitionHandle, (__int64)v20);
          }
          else
          {
            *CpuPartitionHandle = v20;
          }
          v20 = 0LL;
        }
      }
    }
  }
LABEL_37:
  if ( v21 )
  {
    ObfDereferenceObjectWithTag(v21, 'PpsP');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v20 )
  {
    ObCloseHandle(v20, PreviousMode);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return PermanentObject;
}
