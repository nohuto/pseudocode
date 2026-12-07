/*
 * XREFs of SdbpCheckMatchingTextEntry
 * Callers:
 *     SdbpCheckMatchingText
 * Callees:
 *     AslAlloc
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslFileMappingGetViewBase
 *     AslFileNotFound
 *     AslFree
 *     AslLogCallPrintf
 *     memmove
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     SdbpInitializeSearchDBContext
 *     SdbpResolveMatchingFile
 *     SdbpUmaInit_PCWSTR
 */

__int64 __fastcall SdbpCheckMatchingTextEntry(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        volatile void *a4,
        size_t Length,
        int a6,
        unsigned int a7,
        int *a8,
        _DWORD *a9)
{
  wchar_t *v11; // rbx
  void *v12; // r12
  char *v13; // r14
  __int64 v14; // r13
  unsigned int v15; // esi
  int *v16; // rsi
  __int64 v17; // rcx
  size_t v18; // rbx
  PVOID v19; // rax
  unsigned __int16 *v20; // rdx
  void *v21; // rcx
  int i; // ebx
  __int64 v23; // r9
  int v24; // eax
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rcx
  __int64 ViewBase; // rax
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // ebx
  int v32; // edi
  int v33; // edx
  unsigned int v34; // r15d
  __int64 v35; // rsi
  volatile void *v36; // rbx
  __int64 v37; // rcx
  int v38; // eax
  unsigned int v39; // r9d
  unsigned int v40; // r10d
  unsigned int v41; // r8d
  unsigned int v42; // edx
  unsigned int v43; // r9d
  unsigned int v44; // r8d
  unsigned int v45; // edx
  unsigned __int64 v46; // rax
  __int64 v47; // rdx
  unsigned int v49; // [rsp+34h] [rbp-2Ch]
  int j; // [rsp+38h] [rbp-28h]
  wchar_t *v51; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v52; // [rsp+48h] [rbp-18h]
  __int128 v53; // [rsp+50h] [rbp-10h] BYREF
  __int64 v54; // [rsp+A8h] [rbp+48h] BYREF
  volatile void *Source; // [rsp+B8h] [rbp+58h]

  Source = a4;
  v54 = 0LL;
  v11 = 0LL;
  v51 = 0LL;
  v12 = (void *)a4;
  v13 = 0LL;
  v14 = 0LL;
  v53 = 0LL;
  SdbpUmaInit_PCWSTR(a3, (unsigned __int16 **)&v53);
  *a8 = 0;
  *a9 = 0;
  if ( (*(_DWORD *)a2 & 1) == 0 && !(unsigned int)SdbpInitializeSearchDBContext(a2) )
  {
    v12 = 0LL;
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpCheckMatchingTextEntry",
      1990LL,
      (__int64)"Failed to initialize SEARCHDBCONTEXT");
    v15 = 0;
    goto LABEL_86;
  }
  v16 = *(int **)(a2 + 72);
  if ( MmIsUserAddress(v12) )
  {
    v18 = (unsigned int)Length;
    v19 = AslAlloc(v17, (unsigned int)Length);
    v12 = v19;
    if ( !v19 )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2002LL, (__int64)"Out of memory");
      v15 = 0;
      goto LABEL_85;
    }
    RtlCopyFromUser(v19, Source, v18);
    v11 = v51;
  }
  v20 = (unsigned __int16 *)v53;
  if ( !(_QWORD)v53 && *((_QWORD *)&v53 + 1) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2014LL, (__int64)"Out of memory");
    v15 = 0;
    goto LABEL_92;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= *v16 )
    {
      goto LABEL_83;
    }
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v20[v23] );
    if ( !(unsigned int)SdbpResolveMatchingFile(a1, a2, v20, v23, (__int64)v16 + ((48LL * i) | 8), &v51) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckMatchingTextEntry",
        2034LL,
        (__int64)"Failed to resolve matching text file");
      v15 = 0;
      goto LABEL_85;
    }
    v24 = AslFileMappingCreate(&v54, v51, 0LL, 0LL, 0LL);
    v14 = v54;
    v25 = v24;
    if ( v24 >= 0 )
    {
      v25 = AslFileMappingEnsureMappedAs(v54);
    }
    if ( !AslFileNotFound(v25) )
    {
      break;
    }
    AslFileMappingDelete(v14);
    v14 = 0LL;
    v54 = 0LL;
    AslFree(v27, v51);
    v20 = (unsigned __int16 *)v53;
    v51 = 0LL;
  }
  v15 = 0;
  if ( v26 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2066LL, (__int64)"Failed to map file [%x]", v26);
    goto LABEL_85;
  }
  if ( i > 0 )
  {
    *a9 = 1;
  }
  if ( v14 )
  {
    ViewBase = AslFileMappingGetViewBase(v14);
    v30 = a7;
    v52 = ViewBase;
    if ( a7 >= v29 )
    {
      v30 = (unsigned int)v29;
      a7 = v29;
    }
    v31 = Length;
    if ( (unsigned int)Length <= (unsigned int)v30 )
    {
      LODWORD(v54) = 0;
      v32 = 0;
      v33 = (a6 == 3) + 1;
      v34 = 0;
      v49 = (unsigned int)Length >> 1;
      for ( j = v33; ; v33 = j )
      {
        if ( v34 >= (unsigned int)v30 )
        {
          v13 = 0LL;
          *a8 = v32;
          goto LABEL_84;
        }
        if ( v34 > v31 )
        {
          v34 += v33 - v31;
        }
        v35 = (unsigned int)v30 - v34;
        if ( (unsigned int)v35 > 0x1000 )
        {
          v35 = 4096LL;
        }
        v13 = (char *)AslAlloc(v30, v35 + 2);
        if ( !v13 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckMatchingTextEntry",
            2137LL,
            (__int64)"Failed to allocate temp buffer");
          goto LABEL_78;
        }
        v36 = (volatile void *)(v52 + v34);
        if ( (unsigned __int64)v36 < v52 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckMatchingTextEntry",
            2144LL,
            (__int64)"Overflow doing pointer addition");
          goto LABEL_78;
        }
        if ( MmIsUserAddress((const void *)(v52 + v34)) )
        {
          RtlCopyFromUser(v13, v36, (unsigned int)v35);
        }
        else
        {
          memmove(v13, (const void *)v36, (unsigned int)v35);
        }
        if ( a6 != 1 )
        {
          v38 = a6 - 2;
          if ( a6 != 2 )
          {
            break;
          }
        }
        v31 = Length;
        v37 = 0LL;
        if ( !(_DWORD)v35 || (unsigned int)Length > (unsigned int)v35 )
        {
          goto LABEL_75;
        }
        v43 = 0;
        while ( 2 )
        {
          if ( v43 + (unsigned int)Length > (unsigned int)v35 )
          {
            goto LABEL_75;
          }
          v44 = 0;
          v45 = v43;
          while ( v44 < (unsigned int)Length )
          {
            if ( v45 >= (unsigned int)v35 )
            {
              goto LABEL_73;
            }
            if ( !v13[v45] && ++v45 >= (unsigned int)v35 )
            {
              goto LABEL_75;
            }
            if ( v13[v45] != *((_BYTE *)v12 + v44) )
            {
              v37 = 0LL;
              goto LABEL_73;
            }
            ++v44;
            ++v45;
            v37 = 0LL;
          }
          if ( v44 != (_DWORD)Length )
          {
LABEL_73:
            ++v43;
            continue;
          }
          break;
        }
        v32 = v54;
        if ( &v13[v43] )
        {
          v32 = 1;
        }
        LODWORD(v54) = v32;
LABEL_76:
        v34 += v35;
        AslFree(v37, v13);
        v30 = a7;
      }
      if ( a6 != 3 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckMatchingTextEntry", 2186LL, (__int64)"Unknown file encoding");
LABEL_78:
        v15 = 0;
        goto LABEL_85;
      }
      if ( (unsigned int)v35 >= 2 )
      {
        v37 = v49;
        v39 = (unsigned int)v35 >> 1;
        if ( v49 <= (unsigned int)v35 >> 1 )
        {
          v40 = 0;
          while ( 2 )
          {
            if ( v40 + (unsigned int)v37 <= v39 )
            {
              v41 = 0;
              v42 = v40;
              while ( v41 < (unsigned int)v37 )
              {
                if ( v42 >= v39 )
                {
                  goto LABEL_54;
                }
                if ( !*(_WORD *)&v13[2 * v42] && ++v42 >= v39 )
                {
                  goto LABEL_74;
                }
                v37 = v49;
                if ( *(_WORD *)&v13[2 * v42] != *((_WORD *)v12 + v41) )
                {
                  goto LABEL_54;
                }
                v41 += v38;
                v42 += v38;
              }
              if ( v41 != (_DWORD)v37 )
              {
LABEL_54:
                v40 += v38;
                continue;
              }
              v37 = (__int64)&v13[2 * v40];
              if ( v37 )
              {
                v32 = a6 - 2;
                LODWORD(v54) = a6 - 2;
                v31 = Length;
                goto LABEL_76;
              }
            }
            break;
          }
        }
      }
LABEL_74:
      v31 = Length;
LABEL_75:
      v32 = v54;
      goto LABEL_76;
    }
  }
LABEL_83:
  *a8 = 0;
LABEL_84:
  v15 = 1;
LABEL_85:
  v11 = v51;
LABEL_86:
  v21 = (void *)v53;
  if ( (_QWORD)v53 )
  {
    v46 = *(unsigned __int16 *)v53;
    LOWORD(v46) = v46 - 37;
    if ( (unsigned __int16)v46 <= 0x37u )
    {
      v47 = 0x80000000000201LL;
      if ( _bittest64(&v47, v46) )
      {
        *a9 = 1;
      }
    }
    if ( v21 != *((void **)&v53 + 1) )
    {
      AslFree((__int64)v21, v21);
    }
  }
LABEL_92:
  if ( v12 != Source && v12 )
  {
    AslFree((__int64)v21, v12);
  }
  if ( v13 )
  {
    AslFree((__int64)v21, v13);
  }
  if ( v11 )
  {
    AslFree((__int64)v21, v11);
  }
  if ( v14 )
  {
    AslFileMappingDelete(v14);
  }
  return v15;
}
