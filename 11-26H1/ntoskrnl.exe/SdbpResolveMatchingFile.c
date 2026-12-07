/*
 * XREFs of SdbpResolveMatchingFile
 * Callers:
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     _wcsnicmp
 *     AslAlloc
 *     AslEnvExpandStrings2
 *     AslEnvGetProcessWowInfo
 *     AslFree
 *     AslImageFileToArchitecture
 *     AslLogCallPrintf
 *     AslPathClean
 *     AslPathToNetworkPathNt
 *     memmove
 *     RtlULongLongMult
 *     SdbpUmaInit_PCWSTR
 */

__int64 __fastcall SdbpResolveMatchingFile(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5,
        wchar_t **a6)
{
  __int64 v7; // r13
  unsigned int v9; // r14d
  __int64 v10; // rcx
  unsigned __int16 *v11; // r12
  unsigned __int16 *v12; // rdi
  __int64 v13; // r15
  int ProcessWowInfo; // eax
  unsigned __int16 v15; // ax
  int v16; // ecx
  ULONGLONG v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  SIZE_T v22; // rsi
  wchar_t *v23; // rax
  wchar_t *v24; // rbx
  int v25; // eax
  const char *v26; // r9
  __int64 v27; // r8
  unsigned __int16 v28; // ax
  unsigned __int64 v29; // rsi
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v35; // [rsp+20h] [rbp-50h]
  __int64 v36; // [rsp+28h] [rbp-48h]
  unsigned __int16 v37; // [rsp+40h] [rbp-30h] BYREF
  ULONGLONG pullResult; // [rsp+48h] [rbp-28h] BYREF
  wchar_t *v39; // [rsp+50h] [rbp-20h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-18h] BYREF
  __int16 v43; // [rsp+C8h] [rbp+58h] BYREF

  v7 = a4;
  pullResult = 0LL;
  v39 = 0LL;
  *a6 = 0LL;
  v43 = -1;
  v9 = 0;
  v37 = -1;
  *(_OWORD *)Src = 0LL;
  if ( a4 )
  {
    SdbpUmaInit_PCWSTR(a3, (unsigned __int16 **)Src);
    v12 = (unsigned __int16 *)Src[0];
    v11 = (unsigned __int16 *)Src[1];
    if ( !Src[0] && Src[1] )
    {
      AslLogCallPrintf(
        (unsigned int)(LODWORD(Src[0]) + 1),
        (__int64)"SdbpResolveMatchingFile",
        807LL,
        (__int64)"Out of memory");
      return v9;
    }
    v13 = a5;
    if ( *(_WORD *)Src[0] == 37 )
    {
      ProcessWowInfo = AslEnvGetProcessWowInfo(&v37, &v43);
      if ( ProcessWowInfo < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpResolveMatchingFile",
          830LL,
          (__int64)"AslEnvGetProcessWowInfo failed [%x]",
          ProcessWowInfo);
        goto LABEL_48;
      }
      v15 = AslImageFileToArchitecture(*(_WORD *)(a1 + 584));
      if ( v15 == 0xFFFF )
      {
        v15 = v43;
      }
      v16 = AslEnvExpandStrings2(*(WCHAR **)(a2 + 56), v12, 0LL, 0LL, &pullResult, v37, v15);
      if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
      {
        LODWORD(v35) = v16;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpResolveMatchingFile",
          847LL,
          (__int64)"AslEnvExpandStrings2 failed [%x]",
          v35);
        goto LABEL_48;
      }
      v17 = 2 * pullResult;
    }
    else
    {
      v19 = *(unsigned int *)(a5 + 8);
      v20 = v19 + v7;
      if ( v19 + v7 < v19 )
      {
        v21 = 860LL;
        goto LABEL_47;
      }
      v17 = v20 + 1;
      if ( v20 + 1 < v20 )
      {
        v21 = 865LL;
        goto LABEL_47;
      }
    }
    if ( v17 + 20 >= v17 )
    {
      pullResult = v17 + 20;
      if ( RtlULongLongMult(v17 + 20, 2uLL, &pullResult) < 0 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 876LL, (__int64)"Invalid buffer size");
        goto LABEL_48;
      }
      v22 = pullResult;
      if ( pullResult < 0x208 )
      {
        v22 = 520LL;
      }
      v23 = (wchar_t *)AslAlloc(v18, v22);
      v24 = v23;
      if ( !v23 )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 884LL, (__int64)"Out of memory");
        goto LABEL_48;
      }
      if ( *v12 == 37 )
      {
        v25 = AslEnvGetProcessWowInfo(&v37, &v43);
        if ( v25 < 0 )
        {
          v26 = "AslEnvGetProcessWowInfo failed [%x]";
          v27 = 896LL;
LABEL_37:
          LODWORD(v35) = v25;
          AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", v27, (__int64)v26, v35);
          goto LABEL_38;
        }
        v28 = AslImageFileToArchitecture(*(_WORD *)(a1 + 584));
        if ( v28 == 0xFFFF )
        {
          v28 = v43;
        }
        v29 = v22 >> 1;
        v30 = AslEnvExpandStrings2(*(WCHAR **)(a2 + 56), v12, v24, v29, &pullResult, v37, v28);
        if ( v30 < 0 )
        {
          LODWORD(v36) = v30;
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpResolveMatchingFile",
            913LL,
            (__int64)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
            v12,
            v36);
LABEL_38:
          AslFree(v31, v24);
          goto LABEL_48;
        }
      }
      else
      {
        memmove(v23, *(const void **)v13, 2LL * *(unsigned int *)(v13 + 8));
        memmove(&v24[*(unsigned int *)(v13 + 8)], v12, 2LL * (unsigned int)(v7 + 1));
        v29 = v22 >> 1;
      }
      v25 = AslPathClean(v24, v24, v29);
      if ( v25 >= 0 )
      {
        if ( (int)AslPathToNetworkPathNt(&v39, (__int64)v24) < 0 )
        {
          if ( wcsnicmp(v24, L"\\??\\", 4uLL) )
          {
            v33 = -1LL;
            do
            {
              ++v33;
            }
            while ( v24[v33] );
            memmove(v24 + 4, v24, 2 * v33 + 2);
            *(_QWORD *)v24 = *(_QWORD *)L"\\??\\";
          }
        }
        else
        {
          AslFree(v32, v24);
          v24 = v39;
        }
        v9 = 1;
        *a6 = v24;
        goto LABEL_48;
      }
      v26 = "AslPathClean failed [%x]";
      v27 = 938LL;
      goto LABEL_37;
    }
    v21 = 871LL;
LABEL_47:
    AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", v21, (__int64)"Invalid path size");
    goto LABEL_48;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpResolveMatchingFile", 801LL, (__int64)"Invalid match file length");
  v11 = (unsigned __int16 *)Src[1];
  v12 = (unsigned __int16 *)Src[0];
LABEL_48:
  if ( v12 && v12 != v11 )
  {
    AslFree(v10, v12);
  }
  return v9;
}
