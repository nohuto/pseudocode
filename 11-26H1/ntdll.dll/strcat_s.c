/*
 * XREFs of strcat_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 */

errno_t __cdecl strcat_s(char *Destination, rsize_t SizeInBytes, const char *Source)
{
  char *v3; // r9
  errno_t v4; // ebx
  char v6; // al

  if ( Destination && SizeInBytes )
  {
    if ( Source )
    {
      v3 = Destination;
      while ( *v3 )
      {
        ++v3;
        if ( !--SizeInBytes )
        {
          goto LABEL_7;
        }
      }
      while ( 1 )
      {
        v6 = *Source;
        *v3 = *Source;
        if ( !v6 )
        {
          return 0;
        }
        ++v3;
        ++Source;
        if ( !--SizeInBytes )
        {
          v4 = 34;
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_7:
      v4 = 22;
LABEL_8:
      *Destination = 0;
      invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
      return v4;
    }
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
}
