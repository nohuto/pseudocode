/*
 * XREFs of NtQueryTimer
 * Callers:
 *     DifNtQueryTimerWrapper
 * Callees:
 *     __security_check_cookie
 *     KeQueryTimerDueTime
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryTimer(
        HANDLE TimerHandle,
        TIMER_INFORMATION_CLASS TimerInformationClass,
        PVOID TimerInformation,
        ULONG TimerInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS v7; // esi
  char PreviousMode; // r15
  int ULongFromUser; // eax
  int v11; // edi
  __int64 TimerDueTime; // rax
  PVOID Object; // [rsp+50h] [rbp-48h] BYREF
  _QWORD Source[2]; // [rsp+58h] [rbp-40h] BYREF

  Object = 0LL;
  if ( TimerInformationClass )
  {
    v7 = STATUS_INVALID_INFO_CLASS;
  }
  else if ( TimerInformationLength == 16 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      ProbeForWrite(TimerInformation, 0x10uLL, 4u);
      if ( ReturnLength )
      {
        ULongFromUser = RtlReadULongFromUser(ReturnLength);
        RtlWriteULongToUser(ReturnLength, ULongFromUser);
      }
    }
    v7 = ObpReferenceObjectByHandleWithTag(
           (ULONG_PTR)TimerHandle,
           1u,
           ExTimerObjectType,
           PreviousMode,
           'qNiT',
           &Object,
           0LL,
           0LL);
    if ( v7 >= 0 )
    {
      v11 = *((_DWORD *)Object + 1);
      TimerDueTime = KeQueryTimerDueTime((__int64)Object);
      Source[1] = (unsigned __int8)v11;
      Source[0] = TimerDueTime - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      if ( PreviousMode )
      {
        RtlCopyToUser(TimerInformation, Source, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(TimerInformation, Source, 0x10uLL);
      }
      if ( ReturnLength )
      {
        if ( PreviousMode )
        {
          RtlWriteULongToUser(ReturnLength, 16);
        }
        else
        {
          *ReturnLength = 16;
        }
      }
    }
  }
  else
  {
    v7 = STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'qNiT');
  }
  return v7;
}
