/*
 * XREFs of LdrLockLoaderLock
 * Callers:
 *     TppIopExecuteCallback
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpGenericExceptionFilter
 *     LdrpTryAcquireLoaderLock
 *     RtlRaiseStatus
 */

NTSTATUS LdrLockLoaderLock(ULONG Flags, PULONG Disposition, PVOID *Cookie)
{
  ULONG v5; // ebx
  int UniqueThread; // ecx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx

  if ( Disposition )
  {
    *Disposition = 0;
  }
  if ( Cookie )
  {
    *Cookie = 0LL;
  }
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    if ( (Flags & 1) != 0 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER_1);
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  else
  {
    if ( Cookie )
    {
      if ( (Flags & 2) != 0 && !Disposition )
      {
        if ( (Flags & 1) != 0 )
        {
          RtlRaiseStatus(STATUS_INVALID_PARAMETER_2);
        }
        return STATUS_INVALID_PARAMETER_2;
      }
      if ( LdrInitState != 3 )
      {
        return 0;
      }
      v5 = 1;
      if ( (Flags & 1) != 0 )
      {
        if ( (Flags & 2) != 0 )
        {
          if ( LdrpTryAcquireLoaderLock() )
          {
            v9 = (unsigned __int64)((__int64)NtCurrentTeb()->ClientId.UniqueThread & 0xFFF) << 48;
            *Cookie = (PVOID)(v9 | (unsigned __int16)(_InterlockedExchangeAdd(&LdrpLoaderLockAcquisitionCount, 1u) + 1) & 0xFFFE | 1);
          }
          else
          {
            v5 = 2;
          }
          *Disposition = v5;
        }
        else
        {
          LdrpAcquireLoaderLock();
          if ( Disposition )
          {
            *Disposition = 1;
          }
          v8 = (unsigned __int64)((__int64)NtCurrentTeb()->ClientId.UniqueThread & 0xFFF) << 48;
          *Cookie = (PVOID)(v8 | (unsigned __int16)(_InterlockedExchangeAdd(&LdrpLoaderLockAcquisitionCount, 1u) + 1) & 0xFFFE | 1);
        }
        return 0;
      }
      if ( (Flags & 2) != 0 )
      {
        if ( !LdrpTryAcquireLoaderLock() )
        {
          *Disposition = 2;
          return 0;
        }
      }
      else
      {
        LdrpAcquireLoaderLock();
        if ( !Disposition )
        {
LABEL_13:
          UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
          *Cookie = (PVOID)(((unsigned __int64)(UniqueThread & 0xFFF) << 48) | (unsigned __int16)(_InterlockedExchangeAdd(
                                                                                                    &LdrpLoaderLockAcquisitionCount,
                                                                                                    1u)
                                                                                                + 1) & 0xFFFE | 1);
          return 0;
        }
      }
      *Disposition = 1;
      goto LABEL_13;
    }
    if ( (Flags & 1) != 0 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER_3);
    }
    return STATUS_INVALID_PARAMETER_3;
  }
}
