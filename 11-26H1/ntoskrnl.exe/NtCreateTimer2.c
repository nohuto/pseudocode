/*
 * XREFs of NtCreateTimer2
 * Callers:
 *     DifNtCreateTimer2Wrapper
 *     NtCreateIRTimer
 * Callees:
 *     ExpCheckIRTimerAccess
 *     ExpExTimerAttributesAreValid
 *     KeInitializeIRTimer
 *     KeInitializeTimer2
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateTimer2(
        PHANDLE TimerHandle,
        PULONG TimerId,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Attributes,
        ACCESS_MASK DesiredAccess)
{
  __int64 v8; // r10
  char PreviousMode; // si
  __int64 ULong64FromUser; // rax
  NTSTATUS inserted; // edi
  _QWORD *v12; // rbx
  NTSTATUS result; // eax
  int v14; // [rsp+20h] [rbp-78h]
  int Destination[3]; // [rsp+54h] [rbp-44h] BYREF
  PVOID Object; // [rsp+60h] [rbp-38h] BYREF
  __int64 v17[6]; // [rsp+68h] [rbp-30h] BYREF

  v17[0] = 0LL;
  Object = 0LL;
  if ( !ExpExTimerAttributesAreValid(Attributes) )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( v8 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( TimerId && (Attributes & 2) == 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  Destination[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)TimerHandle);
    RtlWriteULong64ToUser(TimerHandle, ULong64FromUser);
    if ( TimerId )
    {
      RtlCopyFromUser(Destination, TimerId, 4uLL);
    }
  }
  else if ( TimerId )
  {
    Destination[0] = *TimerId;
  }
  if ( (Attributes & 2) == 0 || (result = ExpCheckIRTimerAccess(Destination[0]), result >= 0) )
  {
    inserted = ObCreateObjectEx(PreviousMode, ExpIRTimerObjectType, 0LL, PreviousMode, v14, 168, 0, 0, &Object, 0LL);
    if ( inserted >= 0 )
    {
      v12 = Object;
      if ( (Attributes & 2) != 0 )
      {
        KeInitializeIRTimer((unsigned __int64)Object, 0LL, 0LL, (unsigned __int16 *)Destination, Attributes);
      }
      else
      {
        KeInitializeTimer2((unsigned __int64)Object, 0LL, 0LL, Attributes);
      }
      v12[17] = 0LL;
      *((_DWORD *)v12 + 40) = Attributes;
      inserted = ObInsertObjectEx(v12, 0LL, DesiredAccess, 0, 0, 0LL, v17);
      LODWORD(Object) = inserted;
      if ( inserted >= 0 )
      {
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(TimerHandle, v17[0]);
        }
        else
        {
          *TimerHandle = (HANDLE)v17[0];
        }
      }
    }
    return inserted;
  }
  return result;
}
