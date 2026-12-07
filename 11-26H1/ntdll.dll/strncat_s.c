/*
 * XREFs of strncat_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 */

errno_t __cdecl strncat_s(char *Destination, rsize_t SizeInBytes, const char *Source, rsize_t MaxCount)
{
  rsize_t v4; // r11
  char *v5; // r10
  errno_t v7; // ebx
  char v8; // al
  char v9; // al

  v4 = SizeInBytes;
  v5 = Destination;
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
  if ( MaxCount && !Source )
  {
LABEL_11:
    v7 = 22;
LABEL_25:
    *v5 = 0;
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return v7;
  }
  while ( *Destination )
  {
    ++Destination;
    if ( !--SizeInBytes )
    {
      goto LABEL_11;
    }
  }
  if ( MaxCount == -1LL )
  {
    while ( 1 )
    {
      v8 = *Source;
      *Destination = *Source;
      if ( !v8 )
      {
        return 0;
      }
      ++Destination;
      ++Source;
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
      v9 = *Source;
      *Destination = *Source;
      if ( !v9 )
      {
        return 0;
      }
      if ( !--SizeInBytes )
      {
        goto LABEL_21;
      }
      ++Destination;
      ++Source;
    }
    while ( --MaxCount );
  }
  *Destination = 0;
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
