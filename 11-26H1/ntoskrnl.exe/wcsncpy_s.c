/*
 * XREFs of wcsncpy_s
 * Callers:
 *     _wsplitpath_s
 *     Amd64AddProfileSource
 *     CarInitializeTelemetryData
 *     EmonAddProfileSource
 *     EtwpLoadMicroarchitecturalProfileSource
 *     EtwSetPerformanceTraceInformation
 *     ExpFindArcName
 *     ExpParseSignatureName
 *     GetOperatorIndexByName
 *     HalpKdEnumerateDebuggingDevices
 *     LocalGetAclForString
 *     LocalGetStringForControl
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl wcsncpy_s(wchar_t *Dst, rsize_t SizeInWords, const wchar_t *Src, rsize_t MaxCount)
{
  errno_t v7; // ebx
  wchar_t *v8; // rdx
  rsize_t v9; // rcx
  wchar_t v10; // ax
  wchar_t v11; // ax

  if ( MaxCount )
  {
    if ( !Dst )
    {
      goto LABEL_4;
    }
  }
  else if ( !Dst )
  {
    if ( SizeInWords )
    {
LABEL_4:
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return 22;
    }
    return 0;
  }
  if ( !SizeInWords )
  {
    goto LABEL_4;
  }
  if ( !MaxCount )
  {
    *Dst = 0;
    return 0;
  }
  if ( Src )
  {
    v8 = Dst;
    v9 = SizeInWords;
    if ( MaxCount == -1LL )
    {
      while ( 1 )
      {
        v10 = *Src;
        *v8 = *Src;
        if ( !v10 )
        {
          break;
        }
        ++v8;
        ++Src;
        if ( !--v9 )
        {
          goto LABEL_21;
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v11 = *Src;
        *v8 = *Src;
        if ( !v11 )
        {
          break;
        }
        ++v8;
        if ( --v9 )
        {
          ++Src;
          if ( --MaxCount )
          {
            continue;
          }
        }
        if ( !MaxCount )
        {
          *v8 = 0;
        }
LABEL_21:
        if ( v9 )
        {
          return 0;
        }
        if ( MaxCount == -1LL )
        {
          Dst[SizeInWords - 1] = 0;
          return 80;
        }
        v7 = 34;
        goto LABEL_25;
      }
    }
    return 0;
  }
  v7 = 22;
LABEL_25:
  *Dst = 0;
  xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  return v7;
}
