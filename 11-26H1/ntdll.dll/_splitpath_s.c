/*
 * XREFs of _splitpath_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 *     strncpy_s
 */

errno_t __cdecl splitpath_s(
        const char *FullPath,
        char *Drive,
        size_t DriveCount,
        char *Dir,
        size_t DirCount,
        char *Filename,
        size_t FilenameCount,
        char *Ext,
        size_t ExtCount)
{
  size_t v11; // rsi
  const char *v12; // rbx
  int v13; // ecx
  __int64 v15; // rax
  const char *v16; // rdi
  const char *v17; // rbp
  const char *v18; // rsi
  const char *v19; // rdi
  char v20; // al
  size_t v21; // rdi
  size_t v22; // rdi

  v11 = DriveCount;
  v12 = FullPath;
  if ( !FullPath )
  {
    goto LABEL_4;
  }
  if ( Drive )
  {
    if ( !DriveCount )
    {
      goto LABEL_4;
    }
  }
  else if ( DriveCount )
  {
LABEL_4:
    v13 = 1;
    goto LABEL_5;
  }
  if ( Dir )
  {
    if ( !DirCount )
    {
      goto LABEL_4;
    }
  }
  else if ( DirCount )
  {
    goto LABEL_4;
  }
  if ( Filename )
  {
    if ( !FilenameCount )
    {
      goto LABEL_4;
    }
  }
  else if ( FilenameCount )
  {
    goto LABEL_4;
  }
  if ( Ext )
  {
    if ( !ExtCount )
    {
      goto LABEL_4;
    }
  }
  else if ( ExtCount )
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
    if ( Drive )
    {
      if ( DriveCount < 3 )
      {
LABEL_6:
        if ( v11 )
        {
          *Drive = 0;
        }
        goto LABEL_8;
      }
      strncpy_s(Drive, DriveCount, v12, 2uLL);
      v13 = 0;
    }
    v12 = v16 + 1;
  }
  else if ( Drive )
  {
    *Drive = 0;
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
    if ( Dir )
    {
      if ( DirCount <= v17 - v12 )
      {
        v11 = DriveCount;
        goto LABEL_5;
      }
      strncpy_s(Dir, DirCount, v12, v17 - v12);
    }
    v12 = v17;
  }
  else
  {
LABEL_56:
    if ( Dir )
    {
      *Dir = 0;
    }
  }
  if ( !v18 || v18 < v12 )
  {
    if ( Filename )
    {
      v22 = v19 - v12;
      if ( FilenameCount <= v22 )
      {
        goto LABEL_68;
      }
      strncpy_s(Filename, FilenameCount, v12, v22);
    }
    if ( Ext )
    {
      *Ext = 0;
    }
    return 0;
  }
  if ( !Filename )
  {
LABEL_63:
    if ( !Ext )
    {
      return 0;
    }
    v21 = v19 - v18;
    if ( ExtCount > v21 )
    {
      strncpy_s(Ext, ExtCount, v18, v21);
      return 0;
    }
    goto LABEL_68;
  }
  if ( FilenameCount > v18 - v12 )
  {
    strncpy_s(Filename, FilenameCount, v12, v18 - v12);
    goto LABEL_63;
  }
LABEL_68:
  v11 = DriveCount;
  v13 = 0;
LABEL_5:
  if ( Drive )
  {
    goto LABEL_6;
  }
LABEL_8:
  if ( Dir && DirCount )
  {
    *Dir = 0;
  }
  if ( Filename && FilenameCount )
  {
    *Filename = 0;
  }
  if ( Ext && ExtCount )
  {
    *Ext = 0;
  }
  if ( v12 && !v13 )
  {
    return 34;
  }
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return 22;
}
