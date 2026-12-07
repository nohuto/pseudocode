/*
 * XREFs of strncpy_s
 * Callers:
 *     _splitpath_s
 *     CmpGetToken
 *     HalGetEnvironmentVariable
 *     HvlpAcpiDeviceIdToHv
 *     PspCatchCriticalBreak
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl strncpy_s(char *a1, rsize_t SizeInBytes, const char *Src, rsize_t MaxCount)
{
  errno_t v7; // ebx
  char *v8; // rdx
  rsize_t v9; // rcx
  char v10; // al
  char v11; // al

  if ( MaxCount )
  {
    if ( !a1 )
    {
      goto LABEL_4;
    }
  }
  else if ( !a1 )
  {
    if ( SizeInBytes )
    {
LABEL_4:
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return 22;
    }
    return 0;
  }
  if ( !SizeInBytes )
  {
    goto LABEL_4;
  }
  if ( !MaxCount )
  {
    *a1 = 0;
    return 0;
  }
  if ( Src )
  {
    v8 = a1;
    v9 = SizeInBytes;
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
          a1[SizeInBytes - 1] = 0;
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
  *a1 = 0;
  xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  return v7;
}
