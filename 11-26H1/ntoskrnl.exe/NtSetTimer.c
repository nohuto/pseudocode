/*
 * XREFs of NtSetTimer
 * Callers:
 *     DifNtSetTimerWrapper
 * Callees:
 *     ExpSetTimerObject
 *     KeCancelTimer2
 *     KeSetTimer2
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     RtlReadULong64FromUser
 */

NTSTATUS NtSetTimer(
        HANDLE TimerHandle,
        PLARGE_INTEGER DueTime,
        PTIMER_APC_ROUTINE TimerApcRoutine,
        PVOID TimerContext,
        BOOLEAN ResumeTimer,
        LONG Period,
        PBOOLEAN PreviousState)
{
  PLARGE_INTEGER v7; // r12
  HANDLE v8; // rbx
  char v9; // r15
  _QWORD *v10; // r13
  char PreviousMode; // r14
  BOOLEAN v12; // al
  NTSTATUS v13; // ebx
  _QWORD *v14; // rdi
  struct _OBJECT_TYPE *v15; // rcx
  NTSTATUS result; // eax
  __int64 QuadPart; // rdx
  char v18; // [rsp+50h] [rbp-48h] BYREF
  int v19; // [rsp+54h] [rbp-44h]
  PVOID Object; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-38h] BYREF

  v7 = DueTime;
  v8 = TimerHandle;
  v21[0] = 0LL;
  v9 = 0;
  v18 = 0;
  v10 = 0LL;
  Object = 0LL;
  LOBYTE(TimerHandle) = 0;
  v19 = (int)TimerHandle;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v21[0] = RtlReadULong64FromUser((__int64)DueTime);
    v7 = (PLARGE_INTEGER)v21;
    v21[1] = v21;
    v12 = ResumeTimer;
    LOBYTE(TimerHandle) = v19;
  }
  else
  {
    v12 = ResumeTimer;
    if ( ResumeTimer )
    {
      LOBYTE(TimerHandle) = PoPowerDownActionInProgress != 0;
      v19 = PoPowerDownActionInProgress != 0;
    }
  }
  if ( Period < 0 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  if ( v12 && !(_BYTE)TimerHandle )
  {
    result = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 1, (bool *)&v18, (__int64 *)&Object);
    if ( result < 0 )
    {
      return result;
    }
    v9 = v18;
    v10 = Object;
  }
  Object = 0LL;
  v13 = ObReferenceObjectByHandleWithTag(v8, 2u, 0LL, PreviousMode, 'SiTE', &Object, 0LL);
  v14 = Object;
  if ( v13 >= 0 )
  {
    v15 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
    if ( v15 == ExpIRTimerObjectType )
    {
      if ( TimerApcRoutine || TimerContext || v10 || PreviousState || Period && (*((_BYTE *)Object + 129) & 2) != 0 )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        if ( v7 )
        {
          QuadPart = v7->QuadPart;
        }
        else
        {
          QuadPart = 0LL;
        }
        *((_QWORD *)Object + 18) = QuadPart;
        v14[19] = 0LL;
        if ( v7 )
        {
          KeSetTimer2((__int64)v14, QuadPart, 10000LL * (unsigned int)Period, 0LL);
        }
        else
        {
          KeCancelTimer2((__int64)v14, 0LL);
        }
        v13 = 0;
      }
    }
    else if ( v15 == (struct _OBJECT_TYPE *)ExTimerObjectType )
    {
      v13 = ExpSetTimerObject(
              (PKTIMER)Object,
              PreviousMode,
              v7,
              (struct _KLOCK_ENTRIES *)TimerApcRoutine,
              (__int64)TimerContext,
              (__int64)v10,
              v9,
              Period,
              0,
              PreviousState);
    }
    else
    {
      v13 = STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  if ( v14 )
  {
    ObfDereferenceObjectWithTag(v14, 'SiTE');
  }
  if ( (v13 < 0 || v13 == STATUS_TIMER_RESUME_IGNORED) && v10 )
  {
    PoDestroyReasonContext(v10);
  }
  if ( v13 >= 0 )
  {
    if ( (_BYTE)v19 )
    {
      return STATUS_TIMER_RESUME_IGNORED;
    }
  }
  return v13;
}
