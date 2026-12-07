/*
 * XREFs of strcpy_s
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     _invalid_parameter
 */

errno_t __cdecl strcpy_s(char *Destination, rsize_t SizeInBytes, const char *Source)
{
  char *v3; // r9
  errno_t v4; // ebx
  char v5; // al

  v3 = Destination;
  if ( Destination && SizeInBytes )
  {
    if ( Source )
    {
      while ( 1 )
      {
        v5 = *Source;
        *Destination = *Source;
        if ( !v5 )
        {
          return 0;
        }
        ++Destination;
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
      v4 = 22;
LABEL_8:
      *v3 = 0;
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
