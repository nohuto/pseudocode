/*
 * XREFs of SdbpCheckMatchingDir
 * Callers:
 *     <none>
 * Callees:
 *     AslDoesDirectoryExistNtPath
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 *     SdbpUmaInit_PCWSTR
 */

__int64 __fastcall SdbpCheckMatchingDir(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        WCHAR *SourceString)
{
  int v7; // ebp
  _DWORD *v8; // r14
  unsigned int v9; // r12d
  int v10; // esi
  unsigned int FirstTag; // eax
  __int64 v12; // rcx
  unsigned __int16 *StringTagPtr; // rax
  __int128 v14; // kr00_16
  __int64 v15; // r14
  PCWSTR v16; // rsi
  int *v17; // r13
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 result; // rax
  int DoesDirectoryExistNtPath; // [rsp+30h] [rbp-58h]
  __int128 v22; // [rsp+38h] [rbp-50h] BYREF

  v7 = 0;
  v8 = a1;
  DoesDirectoryExistNtPath = 0;
  v9 = 0;
  v10 = 0;
  v22 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a3, FirstTag);
    SdbpUmaInit_PCWSTR(StringTagPtr, (unsigned __int16 **)&v22);
    v14 = v22;
    if ( (_QWORD)v22 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( *(_WORD *)(v22 + 2 * v15) );
      v16 = SourceString;
      if ( (*(_DWORD *)SourceString & 1) != 0 || (unsigned int)SdbpInitializeSearchDBContext((__int64)SourceString) )
      {
        v17 = (int *)*((_QWORD *)v16 + 9);
        while ( v7 < *v17 )
        {
          SourceString = 0LL;
          if ( !(unsigned int)SdbpResolveMatchingFile(
                                a2,
                                (__int64)v16,
                                (unsigned __int16 *)v14,
                                v15,
                                (__int64)v17 + ((48LL * v7) | 8),
                                &SourceString) )
          {
            AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingDir", 3548LL, (__int64)"Failed to resolve matching dir");
            goto LABEL_23;
          }
          DoesDirectoryExistNtPath = AslDoesDirectoryExistNtPath(SourceString);
          AslFree(v18, SourceString);
          if ( DoesDirectoryExistNtPath )
          {
            if ( v7 > 0 )
            {
              *((_DWORD *)v16 + 20) = 1;
            }
            break;
          }
          ++v7;
        }
        v19 = *(unsigned __int16 *)v14;
        LOWORD(v19) = v19 - 37;
        if ( (unsigned __int16)v19 <= 0x37u )
        {
          v12 = 0x80000000000201LL;
          if ( _bittest64(&v12, v19) )
          {
            *((_DWORD *)v16 + 20) = 1;
          }
        }
        v9 = 1;
LABEL_23:
        v10 = DoesDirectoryExistNtPath;
        v8 = a1;
      }
      else
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingDir", 3524LL, (__int64)"Failed to initialize SEARCHDBCONTEXT");
        v8 = a1;
        v10 = 0;
      }
    }
    else
    {
      if ( *((_QWORD *)&v22 + 1) )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingDir", 3505LL, (__int64)"Out of memory");
        goto LABEL_28;
      }
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingDir",
        3511LL,
        (__int64)"Failed to get the string from the database");
    }
  }
  else
  {
    v14 = v22;
  }
  if ( (_QWORD)v14 && (_QWORD)v14 != *((_QWORD *)&v14 + 1) )
  {
    AslFree(v12, (void *)v14);
  }
LABEL_28:
  result = v9;
  *v8 = v10;
  return result;
}
