/*
 * XREFs of ExpVerifyFilePath
 * Callers:
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpVerifyWindowsOsOptions
 *     NtEnumerateBootEntries
 *     NtTranslateFilePath
 * Callees:
 *     ExpSafeWcslen
 */

__int64 __fastcall ExpVerifyFilePath(PFILE_PATH a1, unsigned __int64 a2)
{
  UCHAR *FilePath; // r8
  __int64 Length; // rax
  char *v4; // r9
  ULONG Type; // ecx
  ULONG v6; // ecx
  ULONG v7; // ecx
  ULONG v8; // ecx
  UCHAR *v9; // rcx
  unsigned __int64 v10; // r11
  char v11; // al
  char *v12; // rax
  unsigned int v14; // eax
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  int v18; // r9d

  if ( (unsigned __int64)a1 > a2 )
  {
    return 3221225485LL;
  }
  FilePath = a1->FilePath;
  if ( (unsigned __int64)a1->FilePath > a2 )
  {
    return 3221225485LL;
  }
  Length = a1->Length;
  if ( (unsigned int)Length < 0xC )
  {
    return 3221225485LL;
  }
  v4 = (char *)a1 + Length;
  if ( (PFILE_PATH)((char *)a1 + Length) < a1 )
  {
    return 3221225485LL;
  }
  if ( (unsigned __int64)v4 > a2 )
  {
    return 3221225485LL;
  }
  if ( a1->Version != 1 )
  {
    return 3221225485LL;
  }
  Type = a1->Type;
  if ( Type - 1 > 4 )
  {
    return 3221225485LL;
  }
  if ( (unsigned __int64)v4 < a2 )
  {
    a2 = (unsigned __int64)v4;
  }
  v6 = Type - 1;
  if ( v6 && (v7 = v6 - 1) != 0 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        while ( 1 )
        {
          v9 = FilePath + 4;
          if ( (unsigned __int64)(FilePath + 4) > a2 )
          {
            break;
          }
          if ( *((unsigned __int16 *)FilePath + 1) < 4u )
          {
            break;
          }
          v10 = (unsigned __int64)&FilePath[*((unsigned __int16 *)FilePath + 1)];
          if ( v10 > a2 )
          {
            break;
          }
          v11 = *FilePath & 0x7F;
          if ( v11 == 127 )
          {
            return 0LL;
          }
          if ( v11 == 4 && FilePath[1] == 4 )
          {
            v12 = (char *)(FilePath + 4);
            if ( (unsigned __int64)v9 >= v10 )
            {
              break;
            }
            while ( *(_WORD *)v12 )
            {
              v12 += 2;
              if ( (unsigned __int64)v12 >= v10 )
              {
                return 3221225485LL;
              }
            }
            if ( (unsigned int)((v12 - (char *)v9) >> 1) == -1 )
            {
              break;
            }
          }
          FilePath += (FilePath[3] << 8) | (unsigned __int64)FilePath[2];
        }
      }
      return 3221225485LL;
    }
    v14 = ExpSafeWcslen(FilePath, a2);
    if ( v14 == -1 )
    {
      return 3221225485LL;
    }
    v17 = ExpSafeWcslen((_WORD *)(v16 + 2 * (v14 + 1LL)), v15);
  }
  else
  {
    v17 = ExpSafeWcslen(FilePath, a2);
    v18 = -1;
  }
  if ( v17 == v18 )
  {
    return 3221225485LL;
  }
  return 0LL;
}
