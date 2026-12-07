/*
 * XREFs of RtlQueryUnbiasedInterruptTime
 * Callers:
 *     <none>
 * Callees:
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpLogSetLastWin32ErrorEvent
 */

ULONGLONG RtlQueryUnbiasedInterruptTime(PLARGE_INTEGER InterruptTime)
{
  ULONG v2; // eax
  struct _TEB *v3; // rcx

  if ( InterruptTime )
  {
    InterruptTime->QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                            - RtlpFreezeTimeBias
                            - SharedUserData.InterruptTimeBias;
    return 1LL;
  }
  else
  {
    v2 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
    v3 = NtCurrentTeb();
    if ( g_dwLastErrorToBreakOn && v2 == g_dwLastErrorToBreakOn )
    {
      __debugbreak();
    }
    if ( v3->LastErrorValue != v2 )
    {
      v3->LastErrorValue = v2;
      if ( v2 )
      {
        if ( v2 != 997 )
        {
          if ( g_isErrorOriginProviderEnabled )
          {
            RtlpLogSetLastWin32ErrorEvent(v2);
          }
        }
      }
    }
    return 0LL;
  }
}
