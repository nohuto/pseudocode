/*
 * XREFs of NtResetEvent
 * Callers:
 *     DifNtResetEventWrapper
 *     PfSnGetSectionObject
 *     PfSnPrefetchFileMetadata
 * Callees:
 *     ExpResetCrossVmEvent
 *     KeResetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtResetEvent(HANDLE EventHandle, PLONG PreviousState)
{
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS v5; // eax
  NTSTATUS v6; // edi
  PVOID v7; // rsi
  int ULongFromUser; // eax
  int v10; // eax
  PVOID Object; // [rsp+78h] [rbp+10h] BYREF
  LONG v12; // [rsp+80h] [rbp+18h] BYREF
  NTSTATUS v13; // [rsp+88h] [rbp+20h]

  v12 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousState && PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)PreviousState);
    RtlWriteULongToUser(PreviousState, ULongFromUser);
  }
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(EventHandle, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
  v6 = v5;
  v7 = Object;
  v13 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == STATUS_OBJECT_TYPE_MISMATCH && ExCrossVmEventObjectType )
    {
      Object = 0LL;
      v10 = ObReferenceObjectByHandle(EventHandle, 2u, ExCrossVmEventObjectType, PreviousMode, &Object, 0LL);
      v6 = v10;
      v7 = Object;
      if ( v10 >= 0 )
      {
        v10 = ExpResetCrossVmEvent((__int64)Object, (__int64)&v12);
        v6 = v10;
      }
      v13 = v10;
    }
  }
  else
  {
    v12 = KeResetEvent((PRKEVENT)Object);
  }
  if ( v6 >= 0 )
  {
    LOBYTE(Object) = PreviousMode;
    if ( PreviousState )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(PreviousState, v12);
      }
      else
      {
        *PreviousState = v12;
      }
    }
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  return v6;
}
