/*
 * XREFs of NtGetDevicePowerState
 * Callers:
 *     DifNtGetDevicePowerStateWrapper
 *     PfpVolumeOpenAndVerify
 * Callees:
 *     IoGetRelatedTargetDevice
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PopLockGetDoDevicePowerState
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtGetDevicePowerState(HANDLE Device, PDEVICE_POWER_STATE State)
{
  char PreviousMode; // r14
  int ULongFromUser; // eax
  NTSTATUS RelatedTargetDevice; // ebx
  PVOID v7; // rsi
  __int32 DoDevicePowerState; // eax
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  PVOID v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)State);
    RtlWriteULongToUser(State, ULongFromUser);
  }
  Object = 0LL;
  RelatedTargetDevice = ObReferenceObjectByHandle(
                          Device,
                          0,
                          (POBJECT_TYPE)IoFileObjectType,
                          KeGetCurrentThread()->PreviousMode,
                          &Object,
                          0LL);
  if ( RelatedTargetDevice >= 0 )
  {
    RelatedTargetDevice = IoGetRelatedTargetDevice((struct _FILE_OBJECT *)Object, &v11);
    ObfDereferenceObject(Object);
    if ( RelatedTargetDevice >= 0 )
    {
      v7 = v11;
      DoDevicePowerState = PopLockGetDoDevicePowerState(*((_QWORD *)v11 + 39));
      if ( PreviousMode )
      {
        RtlWriteULongToUser(State, DoDevicePowerState);
      }
      else
      {
        *State = DoDevicePowerState;
      }
      ObfDereferenceObject(v7);
    }
  }
  return RelatedTargetDevice;
}
