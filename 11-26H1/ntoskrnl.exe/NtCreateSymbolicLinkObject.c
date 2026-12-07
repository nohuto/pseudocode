/*
 * XREFs of NtCreateSymbolicLinkObject
 * Callers:
 *     CreateSystemRootLink
 *     DifNtCreateSymbolicLinkObjectWrapper
 *     IopReassignSystemRoot
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     ExRaiseDatatypeMisalignment
 *     ObCreateSymbolicLink
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlInitUnicodeString
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateSymbolicLinkObject(
        PHANDLE LinkHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PCUNICODE_STRING LinkTarget)
{
  KPROCESSOR_MODE PreviousMode; // r13
  UNICODE_STRING *ObjectName; // rax
  ULONG Length; // ebx
  wchar_t *Buffer; // rsi
  NTSTATUS SymbolicLink; // edi
  REGHANDLE v13; // r10
  unsigned int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  ULONGLONG Ptr; // rsi
  int ULongFromUser; // eax
  unsigned __int16 v24; // bx
  __int64 ULong64FromUser; // rax
  _WORD v26[8]; // [rsp+30h] [rbp-158h] BYREF
  UNICODE_STRING v27; // [rsp+40h] [rbp-148h] BYREF
  ACCESS_MASK v28; // [rsp+58h] [rbp-130h] BYREF
  NTSTATUS v29; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v30[24]; // [rsp+70h] [rbp-118h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-F8h] BYREF
  UNICODE_STRING v32; // [rsp+A0h] [rbp-E8h]
  struct _EVENT_DATA_DESCRIPTOR Destination[3]; // [rsp+B0h] [rbp-D8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[6]; // [rsp+E0h] [rbp-A8h] BYREF

  memset(Destination, 0, 44);
  v27 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v27, 0LL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)ObjectAttributes & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(Destination, ObjectAttributes, 0x30uLL);
    Ptr = Destination[1].Ptr;
    if ( Destination[1].Ptr )
    {
      v32 = 0LL;
      ULongFromUser = RtlReadULongFromUser((unsigned int *)Destination[1].Ptr);
      v24 = ULongFromUser;
      *(_DWORD *)&v32.Length = ULongFromUser;
      v32.Buffer = (wchar_t *)RtlReadULong64FromUser(Ptr + 8);
      DestinationString = v32;
      ProbeForRead(v32.Buffer, v24, 1u);
    }
    *(_OWORD *)v30 = 0LL;
    *(_DWORD *)v30 = RtlReadULongFromUser((unsigned int *)&LinkTarget->Length);
    *(_QWORD *)&v30[8] = RtlReadULong64FromUser((__int64)&LinkTarget->Buffer);
    v27 = *(UNICODE_STRING *)v30;
    ProbeForRead(*(volatile void **)&v30[8], *(unsigned __int16 *)&v30[2], 1u);
    ULong64FromUser = RtlReadULong64FromUser((__int64)LinkHandle);
    RtlWriteULong64ToUser(LinkHandle, ULong64FromUser);
  }
  else
  {
    v27 = *LinkTarget;
    ObjectName = ObjectAttributes->ObjectName;
    if ( ObjectName )
    {
      DestinationString = *ObjectName;
    }
  }
  if ( (v27.MaximumLength & 1) != 0 )
  {
    v27.MaximumLength &= ~1u;
  }
  if ( !v27.MaximumLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Length = v27.Length;
  if ( v27.Length > v27.MaximumLength || (v27.Length & 1) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *(_QWORD *)v30 = 4LL;
  *(UNICODE_STRING *)&v30[8] = v27;
  Buffer = v27.Buffer;
  SymbolicLink = ObCreateSymbolicLink(
                   (__int64 *)LinkHandle,
                   DesiredAccess,
                   ObjectAttributes,
                   (__int64)v30,
                   PreviousMode);
  v29 = SymbolicLink;
  v28 = DesiredAccess;
  v13 = EtwApiCallsProvRegHandle;
  if ( EtwApiCallsProvRegHandle )
  {
    v26[0] = 0;
    v14 = 0;
    if ( DestinationString.Buffer )
    {
      UserData[0].Ptr = (ULONGLONG)DestinationString.Buffer;
      UserData[0].Size = DestinationString.Length;
      UserData[0].Reserved = 0;
      v14 = 1;
    }
    v15 = v14;
    UserData[v15].Ptr = (ULONGLONG)v26;
    *(_QWORD *)&UserData[v15].Size = 2LL;
    if ( Buffer )
    {
      v16 = v14 + 1;
      UserData[v16].Ptr = (ULONGLONG)Buffer;
      UserData[v16].Size = Length;
      *(&UserData[0].Reserved + 1 * v16) = 0;
      v17 = v14 | 2;
    }
    else
    {
      v17 = v14 + 1;
    }
    v18 = v17;
    UserData[v18].Ptr = (ULONGLONG)v26;
    *(_QWORD *)&UserData[v18].Size = 2LL;
    v19 = v17 + 1;
    UserData[v19].Ptr = (ULONGLONG)&v28;
    *(_QWORD *)&UserData[v19].Size = 4LL;
    v20 = v17 + 2;
    UserData[v20].Ptr = (ULONGLONG)&v29;
    *(_QWORD *)&UserData[v20].Size = 4LL;
    EtwWrite(v13, &KERNEL_AUDIT_API_CREATESYMBOLICLINKOBJECT, 0LL, v17 + 3, UserData);
  }
  return SymbolicLink;
}
