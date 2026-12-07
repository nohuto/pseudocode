/*
 * XREFs of PopPowerTransitionTimesInMs
 * Callers:
 *     PopCalculateWakeTimeAdjustment
 *     PopDiagTracePowerTransitionTime
 * Callees:
 *     PopQpcTimeInMs
 */

ULONGLONG __fastcall PopPowerTransitionTimesInMs(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  ULONGLONG result; // rax
  unsigned __int64 v10; // r11
  _DWORD *v11; // r9
  _DWORD *v12; // r9

  result = (ULONGLONG)KeGetCurrentPrcb();
  v10 = 1000LL * *(unsigned int *)(result + 68);
  if ( a1 )
  {
    result = PopQpcTimeInMs(&qword_140F11708, &qword_140F11710);
    *v11 = result;
  }
  if ( a2 )
  {
    result = PopQpcTimeInMs(&qword_140F11728, &qword_140F11730);
    *a2 = result;
  }
  if ( a5 )
  {
    a5 = 0LL;
    result = PopQpcTimeInMs(&a5, &qword_140F11748);
    *v12 = result;
    if ( dword_140F11970 )
    {
      result = (unsigned int)(qword_140F117D0 + result);
      *v12 = result;
    }
  }
  if ( a3 )
  {
    result = qword_140F11790 / v10;
    *a3 = qword_140F11790 / v10;
  }
  if ( a4 )
  {
    result = (qword_140F118E8 + qword_140F11808) / v10;
    *a4 = result;
  }
  if ( a6 )
  {
    result = qword_140F11770 / v10;
    *a6 = qword_140F11770 / v10;
  }
  return result;
}
