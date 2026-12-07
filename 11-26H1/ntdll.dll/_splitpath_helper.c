/*
 * XREFs of _splitpath_helper
 * Callers:
 *     _splitpath
 * Callees:
 *     _invalid_parameter
 *     strncpy_s
 */

__int64 __fastcall splitpath_helper(
        char *Source,
        char *Destination,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5,
        char *Destinationa,
        unsigned __int64 a7,
        char *a8,
        unsigned __int64 a9)
{
  unsigned __int64 v11; // r9
  const char *v12; // rbx
  int v13; // ecx
  __int64 v15; // rax
  const char *v16; // rdi
  const char *v17; // rbp
  const char *v18; // rsi
  const char *v19; // rdi
  char v20; // al
  rsize_t v21; // rdi
  rsize_t v22; // rdi

  v11 = a3;
  v12 = Source;
  if ( !Source )
  {
    goto LABEL_4;
  }
  if ( Destination )
  {
    if ( !a3 )
    {
      goto LABEL_4;
    }
  }
  else if ( a3 )
  {
LABEL_4:
    v13 = 1;
    goto LABEL_5;
  }
  if ( a4 )
  {
    if ( !a5 )
    {
      goto LABEL_4;
    }
  }
  else if ( a5 )
  {
    goto LABEL_4;
  }
  if ( Destinationa )
  {
    if ( !a7 )
    {
      goto LABEL_4;
    }
  }
  else if ( a7 )
  {
    goto LABEL_4;
  }
  if ( a8 )
  {
    if ( !a9 )
    {
      goto LABEL_4;
    }
  }
  else if ( a9 )
  {
    goto LABEL_4;
  }
  v13 = 0;
  v15 = 1LL;
  v16 = v12;
  do
  {
    if ( !*v16 )
    {
      break;
    }
    ++v16;
    --v15;
  }
  while ( v15 );
  if ( *v16 == 58 )
  {
    if ( Destination )
    {
      if ( a3 < 3 )
      {
LABEL_6:
        if ( v11 )
        {
          *Destination = 0;
        }
        goto LABEL_8;
      }
      strncpy_s(Destination, 0xFFFFFFFFFFFFFFFFuLL, v12, 2uLL);
      v13 = 0;
    }
    v12 = v16 + 1;
  }
  else if ( Destination )
  {
    *Destination = 0;
  }
  v17 = 0LL;
  v18 = 0LL;
  v19 = v12;
  if ( !*v12 )
  {
    goto LABEL_56;
  }
  do
  {
    v20 = *v19;
    if ( *v19 == 47 || v20 == 92 )
    {
      v17 = v19 + 1;
    }
    else if ( v20 == 46 )
    {
      v18 = v19;
    }
    ++v19;
  }
  while ( *v19 );
  if ( v17 )
  {
    if ( a4 )
    {
      if ( a5 <= v17 - v12 )
      {
        v11 = a3;
        goto LABEL_5;
      }
      strncpy_s(a4, 0xFFFFFFFFFFFFFFFFuLL, v12, v17 - v12);
    }
    v12 = v17;
  }
  else
  {
LABEL_56:
    if ( a4 )
    {
      *a4 = 0;
    }
  }
  if ( !v18 || v18 < v12 )
  {
    if ( Destinationa )
    {
      v22 = v19 - v12;
      if ( a7 <= v22 )
      {
        goto LABEL_68;
      }
      strncpy_s(Destinationa, 0xFFFFFFFFFFFFFFFFuLL, v12, v22);
    }
    if ( a8 )
    {
      *a8 = 0;
    }
    return 0LL;
  }
  if ( !Destinationa )
  {
LABEL_63:
    if ( !a8 )
    {
      return 0LL;
    }
    v21 = v19 - v18;
    if ( a9 > v21 )
    {
      strncpy_s(a8, 0xFFFFFFFFFFFFFFFFuLL, v18, v21);
      return 0LL;
    }
    goto LABEL_68;
  }
  if ( a7 > v18 - v12 )
  {
    strncpy_s(Destinationa, 0xFFFFFFFFFFFFFFFFuLL, v12, v18 - v12);
    goto LABEL_63;
  }
LABEL_68:
  v11 = a3;
  v13 = 0;
LABEL_5:
  if ( Destination )
  {
    goto LABEL_6;
  }
LABEL_8:
  if ( a4 && a5 )
  {
    *a4 = 0;
  }
  if ( Destinationa && a7 )
  {
    *Destinationa = 0;
  }
  if ( a8 && a9 )
  {
    *a8 = 0;
  }
  if ( v12 && !v13 )
  {
    return 34LL;
  }
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return 22LL;
}
