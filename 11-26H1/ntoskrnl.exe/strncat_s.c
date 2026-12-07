/*
 * XREFs of strncat_s
 * Callers:
 *     <none>
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl strncat_s(char *a1, rsize_t SizeInBytes, const char *Src, rsize_t MaxCount)
{
  rsize_t v4; // r11
  char *v5; // r10
  errno_t v7; // ebx
  char v8; // al
  char v9; // al

  v4 = SizeInBytes;
  v5 = a1;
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
  if ( MaxCount && !Src )
  {
LABEL_11:
    v7 = 22;
LABEL_25:
    *v5 = 0;
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return v7;
  }
  while ( *a1 )
  {
    ++a1;
    if ( !--SizeInBytes )
    {
      goto LABEL_11;
    }
  }
  if ( MaxCount == -1LL )
  {
    while ( 1 )
    {
      v8 = *Src;
      *a1 = *Src;
      if ( !v8 )
      {
        return 0;
      }
      ++a1;
      ++Src;
      if ( !--SizeInBytes )
      {
        goto LABEL_21;
      }
    }
  }
  if ( MaxCount )
  {
    do
    {
      v9 = *Src;
      *a1 = *Src;
      if ( !v9 )
      {
        return 0;
      }
      if ( !--SizeInBytes )
      {
        goto LABEL_21;
      }
      ++a1;
      ++Src;
    }
    while ( --MaxCount );
  }
  *a1 = 0;
LABEL_21:
  if ( !SizeInBytes )
  {
    if ( MaxCount == -1LL )
    {
      v5[v4 - 1] = 0;
      return 80;
    }
    v7 = 34;
    goto LABEL_25;
  }
  return 0;
}
