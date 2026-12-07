/*
 * XREFs of _wmakepath_s
 * Callers:
 *     <none>
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl wmakepath_s(
        wchar_t *PathResult,
        size_t SIZE,
        const wchar_t *Drive,
        const wchar_t *Dir,
        const wchar_t *Filename,
        const wchar_t *Ext)
{
  size_t v7; // r10
  wchar_t *v8; // r11
  size_t v9; // rcx
  const wchar_t *v10; // r8
  wchar_t *v11; // rdi
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx

  if ( PathResult && SIZE )
  {
    v7 = 0LL;
    v8 = PathResult;
    if ( Drive && *Drive )
    {
      if ( SIZE <= 2 )
      {
        goto LABEL_29;
      }
      *PathResult = *Drive;
      v7 = 2LL;
      PathResult[1] = 58;
      v8 = PathResult + 2;
    }
    if ( Dir && *Dir )
    {
      while ( 1 )
      {
        v9 = v7++;
        if ( v7 >= SIZE )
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
            if ( v9 + 2 >= SIZE )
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
        if ( ++v7 >= SIZE )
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
        if ( ++v7 < SIZE )
        {
          *v8++ = 46;
          goto LABEL_27;
        }
        goto LABEL_29;
      }
LABEL_27:
      while ( *v13 )
      {
        if ( ++v7 >= SIZE )
        {
          goto LABEL_29;
        }
        *v8++ = *v13++;
      }
    }
    if ( v7 + 1 > SIZE )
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
