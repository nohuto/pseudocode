/*
 * XREFs of SdbpCheckMatchingFiles
 * Callers:
 *     <none>
 * Callees:
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileNotFound
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAllAttributes
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 *     SdbpUmaInit_PCWSTR
 */

__int64 __fastcall SdbpCheckMatchingFiles(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  _DWORD *v8; // r12
  unsigned int v9; // r15d
  wchar_t *v10; // rsi
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // rax
  unsigned __int16 *v13; // rdi
  const char *v14; // r9
  __int64 v15; // r8
  int v16; // eax
  int v17; // ecx
  __int64 v18; // r13
  __int64 v19; // r14
  int *v20; // rdx
  int v21; // r12d
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 result; // rax
  BOOL v29; // [rsp+30h] [rbp-30h] BYREF
  __int64 v30; // [rsp+38h] [rbp-28h]
  wchar_t *v31; // [rsp+40h] [rbp-20h] BYREF
  int *v32; // [rsp+48h] [rbp-18h]
  __int128 v33; // [rsp+50h] [rbp-10h] BYREF

  v29 = 0;
  v8 = a1;
  v31 = 0LL;
  v30 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v33 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a3, FirstTag);
    SdbpUmaInit_PCWSTR(StringTagPtr, (unsigned __int16 **)&v33);
    v13 = (unsigned __int16 *)v33;
    if ( (_QWORD)v33 )
    {
      if ( *(_WORD *)v33 == 42 )
      {
        if ( *(_QWORD *)(a6 + 8) )
        {
          v16 = SdbpCheckAllAttributes(&v29, a2, a3, a5, *(_QWORD *)(a6 + 8));
          if ( AslFileNotFound(v16) || v17 >= 0 )
          {
            v9 = 1;
          }
          else
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpCheckMatchingFiles",
              3684LL,
              (__int64)"Failed to check file attributes [%x]",
              v17);
          }
        }
        else
        {
          v29 = 1;
          v9 = 1;
        }
      }
      else
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( *(_WORD *)(v33 + 2 * v18) );
        v19 = a6;
        if ( (*(_DWORD *)a6 & 1) != 0 || (unsigned int)SdbpInitializeSearchDBContext(a6) )
        {
          v20 = *(int **)(v19 + 72);
          v21 = 0;
          v32 = v20;
          while ( v21 < *v20 )
          {
            if ( !(unsigned int)SdbpResolveMatchingFile(a2, v19, v13, v18, (__int64)v20 + ((48LL * v21) | 8), &v31) )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpCheckMatchingFiles",
                3742LL,
                (__int64)"Failed to resolve matching file");
              v10 = v31;
              goto LABEL_34;
            }
            v10 = v31;
            a6 = 0LL;
            if ( (int)AslFileMappingCreate(&a6, v31, 0LL, 0LL, 0LL) >= 0 )
            {
              v30 = a6;
              if ( (int)SdbpCheckAllAttributes(&v29, a2, a3, a5, a6) >= 0 )
              {
                if ( v21 > 0 )
                {
                  *(_DWORD *)(v19 + 80) = 1;
                }
                break;
              }
              AslFileMappingDelete(v30);
              v30 = 0LL;
              AslFree(v23, v10);
            }
            else
            {
              AslFree(v22, v10);
              v30 = a6;
            }
            v20 = v32;
            v10 = 0LL;
            v31 = 0LL;
            ++v21;
          }
          v24 = *v13;
          LOWORD(v24) = v24 - 37;
          if ( (unsigned __int16)v24 <= 0x37u )
          {
            v25 = 0x80000000000201LL;
            if ( _bittest64(&v25, v24) )
            {
              *(_DWORD *)(v19 + 80) = 1;
            }
          }
          v9 = 1;
LABEL_34:
          v8 = a1;
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckMatchingFiles",
            3718LL,
            (__int64)"Failed to initialize SEARCHDBCONTEXT");
        }
      }
    }
    else
    {
      if ( *((_QWORD *)&v33 + 1) )
      {
        v14 = "Out of memory";
        v15 = 3653LL;
      }
      else
      {
        v14 = "Failed to get the string from the database";
        v15 = 3659LL;
      }
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingFiles", v15, (__int64)v14);
    }
  }
  else
  {
    v13 = (unsigned __int16 *)v33;
  }
  AslFileMappingDelete(v30);
  AslFree(v26, v10);
  if ( v13 && v13 != *((unsigned __int16 **)&v33 + 1) )
  {
    AslFree(v27, v13);
  }
  result = v9;
  *v8 = v29;
  return result;
}
