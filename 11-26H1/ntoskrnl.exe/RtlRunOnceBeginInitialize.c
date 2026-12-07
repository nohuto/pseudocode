/*
 * XREFs of RtlRunOnceBeginInitialize
 * Callers:
 *     ExCheckFullProcessInformationAccess
 * Callees:
 *     RtlpRunOnceWaitForInit
 */

NTSTATUS __stdcall RtlRunOnceBeginInitialize(PRTL_RUN_ONCE RunOnce, ULONG Flags, PVOID *Context)
{
  signed __int64 Value; // rax
  NTSTATUS v6; // ecx
  ULONG v8; // ebx
  signed __int64 v9; // rcx
  signed __int64 v10; // rcx

  if ( (Flags & 0xFFFFFFFC) != 0 || ((Flags - 1) & Flags) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  Value = RunOnce->Value;
  if ( (RunOnce->Value & 3) == 2 )
  {
    goto LABEL_3;
  }
  if ( (Flags & 1) == 0 )
  {
    v8 = Flags & 2;
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = Value & 3;
        if ( (Value & 3) != 0 )
        {
          break;
        }
        v10 = Value;
        Value = _InterlockedCompareExchange64((volatile signed __int64 *)RunOnce, v8 != 0 ? 3LL : 1LL, Value);
        if ( Value == v10 )
        {
          return STATUS_PENDING;
        }
      }
      if ( v9 != 1 )
      {
        break;
      }
      if ( v8 )
      {
        return STATUS_INVALID_PARAMETER_2;
      }
      Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)RunOnce);
    }
    if ( v9 == 3 )
    {
      return v8 != 0 ? 259 : -1073741584;
    }
LABEL_3:
    v6 = 0;
    if ( Context )
    {
      *Context = (PVOID)(Value & 0xFFFFFFFFFFFFFFFCuLL);
    }
    return v6;
  }
  return STATUS_UNSUCCESSFUL;
}
