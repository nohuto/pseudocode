/*
 * XREFs of _wsplitpath_s
 * Callers:
 *     <none>
 * Callees:
 *     wcsncpy_s
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl wsplitpath_s(
        const wchar_t *FullPath,
        wchar_t *Drive,
        size_t DriveSize,
        wchar_t *Dir,
        size_t DirSize,
        wchar_t *Filename,
        size_t FilenameSize,
        wchar_t *Ext,
        size_t ExtSize)
{
  size_t v11; // rsi
  const wchar_t *v12; // rbx
  int v13; // ecx
  __int64 v15; // rax
  const wchar_t *v16; // rdi
  const wchar_t *v17; // rbp
  const wchar_t *v18; // rsi
  const wchar_t *v19; // rdi
  wchar_t v20; // ax
  rsize_t v21; // r9
  rsize_t v22; // r9
  rsize_t v23; // rdi
  rsize_t v24; // rdi

  v11 = DriveSize;
  v12 = FullPath;
  if ( !FullPath )
  {
    goto LABEL_4;
  }
  if ( Drive )
  {
    if ( !DriveSize )
    {
      goto LABEL_4;
    }
  }
  else if ( DriveSize )
  {
LABEL_4:
    v13 = 1;
    goto LABEL_5;
  }
  if ( Dir )
  {
    if ( !DirSize )
    {
      goto LABEL_4;
    }
  }
  else if ( DirSize )
  {
    goto LABEL_4;
  }
  if ( Filename )
  {
    if ( !FilenameSize )
    {
      goto LABEL_4;
    }
  }
  else if ( FilenameSize )
  {
    goto LABEL_4;
  }
  if ( Ext )
  {
    if ( !ExtSize )
    {
      goto LABEL_4;
    }
  }
  else if ( ExtSize )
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
      if ( DriveSize < 3 )
      {
LABEL_6:
        if ( v11 )
        {
          *Drive = 0;
        }
        goto LABEL_8;
      }
      wcsncpy_s(Drive, DriveSize, v12, 2uLL);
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
      v21 = v17 - v12;
      if ( DirSize <= v21 )
      {
        v11 = DriveSize;
        goto LABEL_5;
      }
      wcsncpy_s(Dir, DirSize, v12, v21);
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
      v24 = v19 - v12;
      if ( FilenameSize <= v24 )
      {
        goto LABEL_68;
      }
      wcsncpy_s(Filename, FilenameSize, v12, v24);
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
    v23 = v19 - v18;
    if ( ExtSize > v23 )
    {
      wcsncpy_s(Ext, ExtSize, v18, v23);
      return 0;
    }
    goto LABEL_68;
  }
  v22 = v18 - v12;
  if ( FilenameSize > v22 )
  {
    wcsncpy_s(Filename, FilenameSize, v12, v22);
    goto LABEL_63;
  }
LABEL_68:
  v11 = DriveSize;
  v13 = 0;
LABEL_5:
  if ( Drive )
  {
    goto LABEL_6;
  }
LABEL_8:
  if ( Dir && DirSize )
  {
    *Dir = 0;
  }
  if ( Filename && FilenameSize )
  {
    *Filename = 0;
  }
  if ( Ext && ExtSize )
  {
    *Ext = 0;
  }
  if ( v12 && !v13 )
  {
    return 34;
  }
  xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
  return 22;
}
