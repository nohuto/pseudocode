/*
 * XREFs of NtQueryEvent
 * Callers:
 *     DifNtQueryEventWrapper
 * Callees:
 *     ExpQueryCrossVmEvent
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryEvent(
        HANDLE EventHandle,
        EVENT_INFORMATION_CLASS EventInformationClass,
        PVOID EventInformation,
        ULONG EventInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  char UCharFromUser; // al
  PULONG v11; // rbx
  int ULongFromUser; // eax
  NTSTATUS v13; // eax
  NTSTATUS v14; // r15d
  _DWORD *v15; // r14
  int CrossVmEvent; // eax
  int v18; // [rsp+30h] [rbp-58h] BYREF
  PVOID Object[2]; // [rsp+38h] [rbp-50h] BYREF
  int Source; // [rsp+48h] [rbp-40h] BYREF
  PVOID v21; // [rsp+50h] [rbp-38h]

  Source = 0;
  v18 = 0;
  if ( EventInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( EventInformationLength != 8 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)EventInformation & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (char *)EventInformation + 8 <= EventInformation || (unsigned __int64)EventInformation + 8 > 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v8 = (__int64)EventInformation;
    v9 = (((unsigned __int64)EventInformation + 7) & 0xFFFFFFFFFFFFF000uLL) + 4096;
    do
    {
      UCharFromUser = RtlReadUCharFromUser(v8);
      RtlWriteUCharToUser((_BYTE *)v8, UCharFromUser);
      v8 = (v8 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    while ( v8 != v9 );
    v11 = ReturnLength;
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
  }
  else
  {
    v11 = ReturnLength;
  }
  Object[0] = 0LL;
  v13 = ObReferenceObjectByHandle(EventHandle, 1u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, Object, 0LL);
  v14 = v13;
  v15 = Object[0];
  v21 = Object[0];
  LODWORD(Object[0]) = v13;
  if ( v13 < 0 )
  {
    if ( v13 == STATUS_OBJECT_TYPE_MISMATCH && ExCrossVmEventObjectType )
    {
      Object[0] = 0LL;
      CrossVmEvent = ObReferenceObjectByHandle(EventHandle, 1u, ExCrossVmEventObjectType, PreviousMode, Object, 0LL);
      v14 = CrossVmEvent;
      v15 = Object[0];
      v21 = Object[0];
      if ( CrossVmEvent >= 0 )
      {
        CrossVmEvent = ExpQueryCrossVmEvent((__int64)Object[0], (__int64)&Source, (__int64)&v18);
        v14 = CrossVmEvent;
      }
      LODWORD(Object[0]) = CrossVmEvent;
    }
  }
  else
  {
    v18 = v15[1];
    Source = *(_BYTE *)v15 & 0x7F;
  }
  if ( v14 >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(EventInformation, Source);
    }
    else
    {
      RtlCopyVolatileMemory(EventInformation, &Source, 4uLL);
    }
    if ( PreviousMode )
    {
      RtlWriteULongToUser((_DWORD *)EventInformation + 1, v18);
    }
    else
    {
      *((_DWORD *)EventInformation + 1) = v18;
    }
    if ( v11 )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(v11, 8);
      }
      else
      {
        *v11 = 8;
      }
    }
  }
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  return v14;
}
