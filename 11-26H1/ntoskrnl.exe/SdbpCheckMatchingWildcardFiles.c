/*
 * XREFs of SdbpCheckMatchingWildcardFiles
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathWildcardFindClose
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpPathWildcardFreeFindContext
 *     memset_0
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAllAttributes
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 */

__int64 __fastcall SdbpCheckMatchingWildcardFiles(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  _DWORD *v7; // r12
  unsigned int v8; // ebx
  wchar_t *v9; // rdi
  __int64 v10; // rsi
  size_t *i; // r13
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  int v14; // r15d
  unsigned __int16 *v15; // rdx
  __int64 v16; // r12
  size_t *v17; // r8
  char *v18; // rdx
  int First; // eax
  __int64 v20; // rcx
  ULONGLONG v21; // rdx
  __int64 v22; // rcx
  __int64 result; // rax
  BOOL v24; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *v26; // [rsp+40h] [rbp-C0h] BYREF
  size_t *v27; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v28; // [rsp+50h] [rbp-B0h]
  size_t *v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v31; // [rsp+68h] [rbp-98h]
  _RTL_RUN_ONCE *v32; // [rsp+70h] [rbp-90h]
  wchar_t pszDest[264]; // [rsp+80h] [rbp-80h] BYREF

  v32 = a3;
  v30 = a2;
  v7 = a1;
  v28 = a1;
  v8 = 0;
  v24 = 0;
  v9 = 0LL;
  v26 = 0LL;
  v10 = 0LL;
  v25 = 0LL;
  i = 0LL;
  v27 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 24577);
  if ( FirstTag )
  {
    StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
    v14 = 0;
    v31 = (unsigned __int16 *)StringTagPtr;
    v15 = (unsigned __int16 *)StringTagPtr;
    if ( !StringTagPtr )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingWildcardFiles",
        3866LL,
        (__int64)"Failed to get the string from the database");
      goto LABEL_28;
    }
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)(StringTagPtr + 2 * v16) );
    v8 = 1;
    if ( (*(_DWORD *)a6 & 1) == 0 )
    {
      if ( !(unsigned int)SdbpInitializeSearchDBContext(a6) )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckMatchingWildcardFiles",
          3880LL,
          (__int64)"Failed to initialize SEARCHDBCONTEXT");
        v8 = 0;
LABEL_27:
        v7 = v28;
        goto LABEL_28;
      }
      v15 = v31;
    }
    v17 = *(size_t **)(a6 + 72);
    v29 = v17;
    while ( v14 < *(_DWORD *)v17 )
    {
      if ( !(unsigned int)SdbpResolveMatchingFile(v30, a6, v15, v16, (__int64)v17 + ((48LL * v14) | 8), &v26) )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckMatchingWildcardFiles",
          3904LL,
          (__int64)"Failed to resolve matching file");
        v9 = v26;
        v8 = 0;
        goto LABEL_27;
      }
      AslPathWildcardFindClose((__int64 *)&v27);
      memset_0(pszDest, 0, 0x208uLL);
      v9 = v26;
      First = AslPathWildcardFindFirst(pszDest, v18, v26, (__int64 *)&v27);
      for ( i = v27; ; First = AslPathWildcardFindNext(pszDest, v21, i) )
      {
        v20 = 0LL;
        if ( First < 0 )
        {
          break;
        }
        if ( v10 )
        {
          AslFileMappingDelete(v10);
          v25 = 0LL;
        }
        First = AslFileMappingCreate(&v25, pszDest, 0LL, 0LL, 0LL);
        v10 = v25;
        if ( First < 0 )
        {
          break;
        }
        if ( (int)SdbpCheckAllAttributes(&v24, v30, v32, a5, v25) >= 0 )
        {
          goto LABEL_26;
        }
      }
      if ( First != -2147483642 )
      {
        AslLogCallPrintf(
          3LL,
          (__int64)"SdbpCheckMatchingWildcardFiles",
          3958LL,
          (__int64)"AslPathWildcardFindFirst/Next failed to find a file [%x]",
          First);
      }
      if ( v9 )
      {
        AslFree(v20, v9);
        v9 = 0LL;
        v26 = 0LL;
      }
      v15 = v31;
      ++v14;
      v17 = v29;
    }
LABEL_26:
    *(_DWORD *)(a6 + 80) = 1;
    goto LABEL_27;
  }
LABEL_28:
  if ( (unsigned __int64)i - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v29 = i;
    AslpPathWildcardFreeFindContext((__int64 *)&v29);
  }
  AslFileMappingDelete(v10);
  if ( v9 )
  {
    AslFree(v22, v9);
  }
  result = v8;
  *v7 = v24;
  return result;
}
