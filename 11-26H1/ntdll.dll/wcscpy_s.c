/*
 * XREFs of wcscpy_s
 * Callers:
 *     RtlConvertSidToUnicodeString
 * Callees:
 *     _invalid_parameter
 */

errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  wchar_t *v3; // r9
  errno_t v4; // ebx
  wchar_t v5; // ax

  v3 = Destination;
  if ( Destination && SizeInWords )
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
        if ( !--SizeInWords )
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
