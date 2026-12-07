/*
 * XREFs of _makepath_s
 * Callers:
 *     <none>
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl makepath_s(
        char *PathResult,
        size_t SizeInWords,
        const char *Drive,
        const char *Dir,
        const char *Filename,
        const char *Ext)
{
  size_t v7; // r10
  char *v8; // r11
  size_t v9; // rcx
  const char *v10; // r8
  char *v11; // rdi
  const char *v12; // rcx
  const char *v13; // rcx

  if ( PathResult && SizeInWords )
  {
    v7 = 0LL;
    v8 = PathResult;
    if ( Drive && *Drive )
    {
      v7 = 2LL;
      if ( SizeInWords <= 2 )
      {
        goto LABEL_29;
      }
      *PathResult = *Drive;
      v8 = PathResult + 2;
      PathResult[1] = 58;
    }
    if ( Dir && *Dir )
    {
      while ( 1 )
      {
        v9 = v7++;
        if ( v7 >= SizeInWords )
        {
          goto LABEL_29;
        }
        v10 = Dir;
        *v8 = *Dir++;
        v11 = v8++;
        if ( !*Dir )
        {
          if ( *v10 != 47 && *v10 != 92 )
          {
            v7 = v9 + 2;
            if ( v9 + 2 >= SizeInWords )
            {
              goto LABEL_29;
            }
            *v8 = 92;
            v8 = v11 + 2;
          }
          break;
        }
      }
    }
    v12 = Filename;
    if ( Filename )
    {
      while ( *v12 )
      {
        if ( ++v7 >= SizeInWords )
        {
          goto LABEL_29;
        }
        *v8++ = *v12++;
      }
    }
    v13 = Ext;
    if ( Ext )
    {
      if ( *Ext && *Ext != 46 )
      {
        if ( ++v7 < SizeInWords )
        {
          *v8++ = 46;
          goto LABEL_27;
        }
        goto LABEL_29;
      }
LABEL_27:
      while ( *v13 )
      {
        if ( ++v7 >= SizeInWords )
        {
          goto LABEL_29;
        }
        *v8++ = *v13++;
      }
    }
    if ( v7 + 1 > SizeInWords )
    {
LABEL_29:
      *PathResult = 0;
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return 34;
    }
    *v8 = 0;
    return 0;
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
}
