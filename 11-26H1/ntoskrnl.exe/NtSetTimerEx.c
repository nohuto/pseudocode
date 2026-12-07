/*
 * XREFs of NtSetTimerEx
 * Callers:
 *     DifNtSetTimerExWrapper
 * Callees:
 *     ExpSetTimerObject
 *     KeSetTimer2
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     ProbeForRead
 *     RtlCopyFromUser
 */

NTSTATUS NtSetTimerEx(
        HANDLE TimerHandle,
        TIMER_SET_INFORMATION_CLASS TimerSetInformationClass,
        PVOID TimerSetInformation,
        ULONG TimerSetInformationLength)
{
  LARGE_INTEGER *v5; // rdi
  KPROCESSOR_MODE PreviousMode; // si
  _OWORD *QuadPart; // rcx
  _BYTE *v9; // r13
  __int64 Period; // r14
  __int64 v11; // r12
  struct _KLOCK_ENTRIES *v12; // r15
  NTSTATUS v13; // ebx
  _QWORD *v14; // r10
  struct _OBJECT_TYPE *v15; // rcx
  NTSTATUS result; // eax
  __int64 v17; // rdx
  ULONG TolerableDelay[2]; // [rsp+50h] [rbp-78h] BYREF
  PVOID Object; // [rsp+58h] [rbp-70h] BYREF
  PVOID P; // [rsp+68h] [rbp-60h] BYREF
  _BYTE Destination[48]; // [rsp+70h] [rbp-58h] BYREF

  v5 = (LARGE_INTEGER *)TimerSetInformation;
  memset(Destination, 0, sizeof(Destination));
  LOBYTE(TolerableDelay[0]) = 0;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForRead(TimerSetInformation, TimerSetInformationLength, 4u);
  }
  if ( TimerSetInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( TimerSetInformationLength != 48 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( PreviousMode )
  {
    RtlCopyFromUser(Destination, v5, 0x30uLL);
    v5 = (LARGE_INTEGER *)Destination;
  }
  if ( v5[4].LowPart > 0x7FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  QuadPart = (_OWORD *)v5[3].QuadPart;
  if ( !QuadPart
    || (result = PoCaptureReasonContext(QuadPart, PreviousMode, 0LL, 0, (bool *)TolerableDelay, (__int64 *)&P),
        result >= 0) )
  {
    v9 = (_BYTE *)v5[5].QuadPart;
    TolerableDelay[1] = v5[4].HighPart;
    Period = v5[4].LowPart;
    v11 = v5[2].QuadPart;
    v12 = (struct _KLOCK_ENTRIES *)v5[1].QuadPart;
    Object = 0LL;
    v13 = ObReferenceObjectByHandleWithTag(TimerHandle, 2u, 0LL, PreviousMode, 'SiTE', &Object, 0LL);
    if ( v13 >= 0 )
    {
      v14 = Object;
      v15 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
      if ( v15 == ExpIRTimerObjectType )
      {
        if ( v12 || v11 || P || TolerableDelay[1] || v9 || (_DWORD)Period && (*((_BYTE *)Object + 129) & 2) != 0 )
        {
          v13 = STATUS_INVALID_PARAMETER;
        }
        else
        {
          v17 = v5->QuadPart;
          *((LARGE_INTEGER *)Object + 18) = *v5;
          v14[19] = 0LL;
          KeSetTimer2((__int64)v14, v17, 10000 * Period, 0LL);
          v13 = 0;
        }
      }
      else if ( v15 == (struct _OBJECT_TYPE *)ExTimerObjectType )
      {
        v13 = ExpSetTimerObject(
                (PKTIMER)Object,
                PreviousMode,
                v5,
                v12,
                v11,
                (__int64)P,
                TolerableDelay[0],
                Period,
                TolerableDelay[1],
                v9);
      }
      else
      {
        v13 = STATUS_OBJECT_TYPE_MISMATCH;
      }
    }
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'SiTE');
    }
    if ( v13 < 0 || v13 == STATUS_TIMER_RESUME_IGNORED )
    {
      if ( P )
      {
        PoDestroyReasonContext(P);
      }
    }
    return v13;
  }
  return result;
}
