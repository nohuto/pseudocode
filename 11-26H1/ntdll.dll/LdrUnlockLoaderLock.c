/*
 * XREFs of LdrUnlockLoaderLock
 * Callers:
 *     TppIopExecuteCallback
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     LdrpGenericExceptionFilter
 *     LdrpLogError
 *     LdrpReleaseLoaderLock
 *     RtlRaiseStatus
 */

NTSTATUS LdrUnlockLoaderLock(ULONG Flags, PVOID Cookie)
{
  ULONG v2; // r8d
  __int64 v3; // rcx

  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    if ( (Flags & 1) != 0 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER_1);
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  else
  {
    if ( !Cookie )
    {
      return 0;
    }
    v2 = Flags & 1;
    if ( (unsigned __int64)Cookie < 0x1000000000000000LL )
    {
      v3 = (__int64)NtCurrentTeb()->ClientId.UniqueThread & 0xFFFLL;
      if ( (((unsigned __int64)Cookie >> 48) & 0xFFF) == v3 )
      {
        if ( v2 )
        {
          LdrpReleaseLoaderLock(v3, 13, 0);
        }
        else
        {
          LdrpReleaseLoaderLock(v3, 14, 0);
        }
        return 0;
      }
    }
    if ( v2 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER_2);
    }
    return STATUS_INVALID_PARAMETER_2;
  }
}
