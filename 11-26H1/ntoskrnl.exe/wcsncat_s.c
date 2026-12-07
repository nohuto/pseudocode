/*
 * XREFs of wcsncat_s
 * Callers:
 *     ExpConvertArcName
 *     ExpFindArcName
 *     ExpTranslateEfiPath
 *     NtLockProductActivationKeys
 *     PnprGetPluginDriverImagePath
 *     SddlpUuidFromString
 *     VhdiMountVhdFile
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl wcsncat_s(wchar_t *Dst, rsize_t SizeInWords, const wchar_t *Src, rsize_t MaxCount)
{
  rsize_t v4; // r11
  wchar_t *v5; // r10
  errno_t v7; // ebx
  wchar_t v8; // ax
  wchar_t v9; // ax

  v4 = SizeInWords;
  v5 = Dst;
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
  if ( MaxCount && !Src )
  {
LABEL_11:
    v7 = 22;
LABEL_25:
    *v5 = 0;
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return v7;
  }
  while ( *Dst )
  {
    ++Dst;
    if ( !--SizeInWords )
    {
      goto LABEL_11;
    }
  }
  if ( MaxCount == -1LL )
  {
    while ( 1 )
    {
      v8 = *Src;
      *Dst = *Src;
      if ( !v8 )
      {
        return 0;
      }
      ++Dst;
      ++Src;
      if ( !--SizeInWords )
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
      *Dst = *Src;
      if ( !v9 )
      {
        return 0;
      }
      if ( !--SizeInWords )
      {
        goto LABEL_21;
      }
      ++Dst;
      ++Src;
    }
    while ( --MaxCount );
  }
  *Dst = 0;
LABEL_21:
  if ( !SizeInWords )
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
