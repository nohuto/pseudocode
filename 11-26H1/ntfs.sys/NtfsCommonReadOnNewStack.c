/*
 * XREFs of NtfsCommonReadOnNewStack
 * Callers:
 *     NtfsFsdRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetReadReservedStack
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonReadOnNewStack(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS v7; // eax
  NTSTATUS v8; // ebx
  bool v9; // sf
  unsigned int v10; // ecx
  void *Context; // rax
  _QWORD Parameter[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]

  Parameter[0] = a1;
  Parameter[1] = a2;
  Parameter[2] = a3;
  Parameter[3] = 0LL;
  v14 = 0LL;
  v7 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, 0LL);
  v8 = v7;
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_2;
  }
  v9 = v7 < 0;
  if ( v7 )
  {
    if ( v7 == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY || (unsigned int)(v7 - 298) <= 1 )
    {
      goto LABEL_3;
    }
    if ( (unsigned int)v7 < 0xFFFFFFED )
    {
      if ( v7 == STATUS_CANT_WAIT
        || v7 == STATUS_MORE_PROCESSING_REQUIRED
        || v7 == STATUS_END_OF_FILE
        || (unsigned int)(v7 + 2147483643) <= 1
        || v7 == STATUS_PENDING )
      {
        goto LABEL_3;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v7, 0x1C0226u);
    }
LABEL_2:
    if ( v8 != STATUS_NO_MEMORY )
    {
LABEL_3:
      v9 = v8 < 0;
      goto LABEL_4;
    }
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
LABEL_44:
      v8 = STATUS_INSUFFICIENT_RESOURCES;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C026Cu);
      }
      goto LABEL_46;
    }
    Context = (void *)NtfsGetReadReservedStack(a1, a4);
    v8 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags )
    {
      if ( v8 == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY || !v8 || (unsigned int)(v8 - 298) <= 1 )
      {
        goto LABEL_5;
      }
      if ( (unsigned int)v8 < 0xFFFFFFED )
      {
        switch ( v8 )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_43;
          case 259:
            goto LABEL_5;
          case -2147483643:
          case -1073741608:
            goto LABEL_43;
        }
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x1C0259u);
      }
    }
    if ( v8 < 0 )
    {
LABEL_43:
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"FsdRead StackSwap with Reservation failed");
      goto LABEL_27;
    }
LABEL_5:
    v10 = v14;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v14
      && (_DWORD)v14 != 294
      && (unsigned int)(v14 - 298) > 1
      && (unsigned int)v14 < 0xFFFFFFED
      && (_DWORD)v14 != -1073741608
      && (_DWORD)v14 != -1073741802
      && (_DWORD)v14 != -1073741807
      && (unsigned int)(v14 + 2147483643) > 1
      && (_DWORD)v14 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1C027Au);
      return (unsigned int)v14;
    }
    return v10;
  }
LABEL_4:
  if ( !v9 )
  {
    goto LABEL_5;
  }
LABEL_27:
  if ( v8 == STATUS_NO_MEMORY )
  {
    goto LABEL_44;
  }
LABEL_46:
  if ( NtfsStatusDebugFlags
    && v8 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && v8
    && (unsigned int)(v8 - 298) > 1
    && (unsigned int)v8 < 0xFFFFFFED
    && v8 != STATUS_CANT_WAIT
    && v8 != STATUS_MORE_PROCESSING_REQUIRED
    && v8 != STATUS_END_OF_FILE
    && (unsigned int)(v8 + 2147483643) > 1
    && v8 != STATUS_PENDING )
  {
    NtfsStatusTraceAndDebugInternal(a1, v8, 0x1C0272u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, a2 != 0, v8 >= 0);
  return (unsigned int)v8;
}
