/*
 * XREFs of strncpy_s
 * Callers:
 *     _splitpath_helper
 *     _splitpath_s
 * Callees:
 *     _invalid_parameter
 */

errno_t __cdecl strncpy_s(char *Destination, rsize_t SizeInBytes, const char *Source, rsize_t MaxCount)
{
  errno_t v7; // ebx
  char *v8; // rdx
  rsize_t v9; // rcx
  char v10; // al
  char v11; // al

  if ( MaxCount )
  {
    if ( !Destination )
    {
      goto LABEL_4;
    }
  }
  else if ( !Destination )
  {
    if ( SizeInBytes )
    {
LABEL_4:
      invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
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
    *Destination = 0;
    return 0;
  }
  if ( Source )
  {
    v8 = Destination;
    v9 = SizeInBytes;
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
          Destination[SizeInBytes - 1] = 0;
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
