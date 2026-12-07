/*
 * XREFs of FsRtlRemoveDotsFromPath
 * Callers:
 *     IopReplaceSymlinkPath
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall FsRtlRemoveDotsFromPath(PWSTR OriginalString, USHORT PathLength, USHORT *NewLength)
{
  unsigned __int16 v3; // r10
  __int16 v5; // r9
  unsigned __int16 v6; // ax
  __int64 v7; // rcx
  __int64 v8; // rdx
  WCHAR v10; // dx
  __int64 v11; // rcx
  __int64 v12; // rcx
  WCHAR *v13; // rdi
  bool v14; // sf

  v3 = PathLength >> 1;
  if ( PathLength >> 1 == 3 )
  {
    if ( *OriginalString == 92 )
    {
      if ( OriginalString[1] != 46 || OriginalString[2] != 46 )
      {
        goto LABEL_5;
      }
      return STATUS_IO_REPARSE_DATA_INVALID;
    }
    goto LABEL_4;
  }
  if ( v3 == 2 )
  {
    if ( *OriginalString != 46 || OriginalString[1] != 46 )
    {
      goto LABEL_5;
    }
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
  if ( v3 > 2u )
  {
LABEL_4:
    if ( *OriginalString != 46 || OriginalString[1] != 46 || OriginalString[2] != 92 )
    {
      goto LABEL_5;
    }
    return STATUS_IO_REPARSE_DATA_INVALID;
  }
LABEL_5:
  v5 = 0;
  v6 = 0;
  while ( v6 < v3 )
  {
    if ( !v6 )
    {
      v7 = 0LL;
LABEL_11:
      v8 = v5++;
      OriginalString[v8] = OriginalString[v7];
      goto LABEL_12;
    }
    if ( v6 < v3 - 1 && OriginalString[v6] == 92 && OriginalString[v6 + 1] == 92 )
    {
LABEL_12:
      ++v6;
    }
    else
    {
      v7 = v6;
      if ( OriginalString[v6] != 46 )
      {
        goto LABEL_11;
      }
      if ( v6 == v3 - 1 )
      {
        if ( OriginalString[v6 - 1] == 92 )
        {
          if ( v5 > 1 )
          {
            --v5;
          }
          goto LABEL_12;
        }
LABEL_21:
        v11 = v5++;
        ++v6;
        OriginalString[v11] = 46;
      }
      else
      {
        v10 = OriginalString[v6 + 1];
        if ( v10 == 92 )
        {
          if ( OriginalString[v6 - 1] == 92 )
          {
            ++v6;
            goto LABEL_12;
          }
          goto LABEL_21;
        }
        if ( v10 != 46 || OriginalString[v6 - 1] != 92 || v6 != v3 - 2 && OriginalString[v6 + 2] != 92 )
        {
          goto LABEL_21;
        }
        v5 -= 2;
        v14 = v5 < 0;
        if ( v5 <= 0 )
        {
LABEL_42:
          if ( v14 )
          {
            return STATUS_IO_REPARSE_DATA_INVALID;
          }
        }
        else
        {
          while ( OriginalString[(unsigned __int16)v5] != 92 )
          {
            v14 = --v5 < 0;
            if ( v5 <= 0 )
            {
              goto LABEL_42;
            }
          }
        }
        if ( OriginalString[(unsigned __int16)v5] != 92 )
        {
          return STATUS_IO_REPARSE_DATA_INVALID;
        }
        if ( !v5 )
        {
          v5 = v6 == v3 - 2;
        }
        v6 += 2;
      }
    }
  }
  *NewLength = 2 * v5;
  if ( v5 < (int)v3 )
  {
    v12 = (__int16)(v3 - v5);
    v13 = &OriginalString[v5];
    while ( v12 )
    {
      *v13++ = 0;
      --v12;
    }
  }
  return 0;
}
