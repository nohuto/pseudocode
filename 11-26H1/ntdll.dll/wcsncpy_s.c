/*
 * XREFs of wcsncpy_s
 * Callers:
 *     _wsplitpath_s
 * Callees:
 *     _invalid_parameter
 */

errno_t __cdecl wcsncpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source, rsize_t MaxCount)
{
  errno_t v7; // ebx
  wchar_t *v8; // rdx
  rsize_t v9; // rcx
  wchar_t v10; // ax
  wchar_t v11; // ax

  if ( MaxCount )
  {
    if ( !Destination )
    {
      goto LABEL_4;
    }
  }
  else if ( !Destination )
  {
    if ( SizeInWords )
    {
LABEL_4:
      invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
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
    *Destination = 0;
    return 0;
  }
  if ( Source )
  {
    v8 = Destination;
    v9 = SizeInWords;
    if ( MaxCount == -1LL )
    {
      while ( 1 )
      {
        v10 = *Source;
        *v8 = *Source;
        if ( !v10 )
        {
          break;
        }
        ++v8;
        ++Source;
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
        v11 = *Source;
        *v8 = *Source;
        if ( !v11 )
        {
          break;
        }
        ++v8;
        if ( --v9 )
        {
          ++Source;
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
          Destination[SizeInWords - 1] = 0;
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
  *Destination = 0;
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return v7;
}
