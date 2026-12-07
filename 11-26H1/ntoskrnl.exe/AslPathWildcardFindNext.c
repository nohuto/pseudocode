/*
 * XREFs of AslPathWildcardFindNext
 * Callers:
 *     AslPathWildcardFindFirst
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeMatchNode
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbCatNW
 *     RtlStringCbCopyNW
 *     ULongLongMult
 *     ZwQueryDirectoryFile
 */

__int64 __fastcall AslPathWildcardFindNext(wchar_t *a1, ULONGLONG a2, size_t *a3)
{
  const wchar_t *v5; // rax
  unsigned __int64 v6; // rcx
  wchar_t *FileInformation; // r13
  unsigned int v8; // edi
  const wchar_t *v9; // r14
  size_t v10; // rax
  ULONGLONG v11; // rcx
  size_t v12; // rcx
  unsigned __int16 *v13; // rsi
  size_t v14; // r10
  ULONGLONG v15; // rcx
  __int64 v16; // r9
  char *v17; // rsi
  size_t v18; // rdi
  __int64 v19; // r9
  ULONGLONG v20; // rdi
  ULONGLONG v21; // r10
  ULONGLONG v22; // rcx
  ULONGLONG v23; // rsi
  ULONGLONG v24; // rdx
  ULONGLONG v25; // rsi
  size_t v26; // r14
  void *v27; // r15
  PVOID PoolWithTag; // rax
  void *v29; // rdi
  size_t v30; // r8
  int v31; // edi
  NTSTATUS v32; // eax
  size_t v33; // rax
  ULONGLONG v34; // rcx
  size_t v35; // rdx
  _QWORD *v36; // rcx
  int v37; // eax
  bool v38; // zf
  int matched; // eax
  ULONGLONG v40; // r15
  ULONGLONG v41; // rcx
  size_t v42; // r14
  ULONGLONG v43; // rdx
  __int64 v44; // r9
  ULONGLONG v45; // r14
  size_t v46; // rsi
  void *v47; // r12
  PVOID v48; // rax
  void *v49; // rdi
  size_t v50; // r8
  ULONGLONG v51; // rcx
  unsigned __int64 v52; // rdx
  int v53; // eax
  NTSTATUS v54; // eax
  size_t v55; // rdx
  NTSTATUS v56; // eax
  NTSTATUS v57; // eax
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+28h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK v60; // [rsp+78h] [rbp-9h] BYREF
  UNICODE_STRING v61; // [rsp+88h] [rbp+7h] BYREF
  __int128 v62; // [rsp+98h] [rbp+17h]
  ULONGLONG pullResult; // [rsp+F0h] [rbp+6Fh] BYREF
  ULONGLONG Size; // [rsp+F8h] [rbp+77h] BYREF

  pullResult = a2;
  if ( a3 == (size_t *)-1LL )
  {
    return 2147483654LL;
  }
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a3 )
  {
    return 3221225713LL;
  }
  v60 = 0LL;
  DestinationString = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v5 = (const wchar_t *)AslAlloc((__int64)a1, 0x268uLL);
  FileInformation = (wchar_t *)v5;
  if ( !v5 )
  {
    return (unsigned int)-1073741801;
  }
  v9 = v5 + 47;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        v10 = a3[4];
        if ( !v10 )
        {
          v8 = -2147483642;
          goto LABEL_93;
        }
        v11 = a3[3];
        pullResult = 0LL;
        if ( ULongLongMult(v11, v10 - 1, &pullResult) < 0
          || (v12 = a3[7], v13 = (unsigned __int16 *)(v12 + pullResult), v12 + pullResult < v12)
          || !v13 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslpPathWildcardPeekNode",
            2085LL,
            (__int64)"RtlArrayGet failed to get the next node");
          v8 = -1073741595;
          LODWORD(IoStatusBlock) = -1073741595;
          AslLogCallPrintf(
            1LL,
            (__int64)"AslPathWildcardFindNext",
            2504LL,
            (__int64)"AslpPathWildcardPeekNode failed [%x]",
            IoStatusBlock);
          goto LABEL_93;
        }
        if ( *((_QWORD *)v13 + 3) )
        {
          break;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"AslPathWildcardFindNext",
          2509LL,
          (__int64)"Node on the stack with invalid handle.");
LABEL_44:
        v33 = a3[4];
        if ( v33 )
        {
          v34 = a3[3];
          pullResult = 0LL;
          if ( ULongLongMult(v34, v33 - 1, &pullResult) < 0
            || (v35 = a3[7], v36 = (_QWORD *)(v35 + pullResult), v35 + pullResult < v35)
            || !v36 )
          {
            v31 = -1073741595;
            AslLogCallPrintf(
              1LL,
              (__int64)"AslpPathWildcardPeekNode",
              2085LL,
              (__int64)"RtlArrayGet failed to get the next node");
            goto LABEL_39;
          }
          AslpPathWildcardFreeMatchNode(v36);
          v14 = a3[4];
          if ( v14 )
          {
            v15 = a3[3];
            pullResult = 0LL;
            if ( ULongLongMult(v15, v14 - 1, &pullResult) >= 0 )
            {
              v6 = a3[7];
              v17 = (char *)(v6 + pullResult);
              if ( v6 + pullResult >= v6 )
              {
                v18 = a3[4];
                v19 = ~v16;
                v38 = v19 + v18 == 0;
                v20 = v19 + v18;
                Size = v20;
                if ( v38 )
                {
                  goto LABEL_25;
                }
                if ( ULongLongMult(v20, a3[3], &Size) >= 0 )
                {
                  v22 = a3[3];
                  pullResult = 0LL;
                  if ( ULongLongMult(v22, v21, &pullResult) >= 0 )
                  {
                    v6 = a3[7];
                    if ( v6 + pullResult >= v6 )
                    {
                      v20 = Size;
                      memmove(v17, (const void *)(v6 + pullResult), Size);
LABEL_25:
                      memset_0(&v17[v20], 0, a3[3]);
                      v6 = --a3[4];
                      if ( v6 > 0x10 )
                      {
                        v23 = a3[5];
                        v24 = a3[3];
                        if ( v24 * v23 >= 0x400 && v6 < v23 >> 2 )
                        {
                          Size = 0LL;
                          pullResult = 0LL;
                          if ( ULongLongMult(v23, v24, &Size) >= 0 )
                          {
                            v25 = v23 >> 1;
                            if ( ULongLongMult(v25, a3[3], &pullResult) >= 0 )
                            {
                              v26 = pullResult;
                              v27 = (void *)a3[7];
                              PoolWithTag = ExAllocatePoolWithTag(PagedPool, pullResult, 'raTR');
                              v29 = PoolWithTag;
                              if ( v27 )
                              {
                                if ( !PoolWithTag )
                                {
                                  goto LABEL_10;
                                }
                                memset_0(PoolWithTag, 0, v26);
                                v30 = Size;
                                if ( Size >= v26 )
                                {
                                  v30 = v26;
                                }
                                memmove(v29, v27, v30);
                                ExFreePoolWithTag(v27, 'raTR');
                              }
                              else
                              {
                                if ( !PoolWithTag )
                                {
                                  goto LABEL_10;
                                }
                                memset_0(PoolWithTag, 0, v26);
                              }
                              a3[7] = (size_t)v29;
                              a3[5] = v25;
LABEL_10:
                              v9 = FileInformation + 47;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v31 = -2147483622;
LABEL_39:
          LODWORD(IoStatusBlock) = v31;
          AslLogCallPrintf(
            1LL,
            (__int64)"AslpPathWildcardPopNode",
            2112LL,
            (__int64)"AslpPathWildcardPeekNode failed [%x]",
            IoStatusBlock);
        }
      }
      RtlInitUnicodeString(&DestinationString, *((PCWSTR *)v13 + 2));
      v32 = ZwQueryDirectoryFile(
              *((HANDLE *)v13 + 3),
              0LL,
              0LL,
              0LL,
              &v60,
              FileInformation,
              0x268u,
              FileBothDirectoryInformation,
              1u,
              &DestinationString,
              0);
      if ( v32 < 0 )
      {
        if ( v32 != STATUS_NO_MORE_FILES && v32 != STATUS_NO_SUCH_FILE )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslPathWildcardFindNext",
            2533LL,
            (__int64)"NtQueryDirectoryFile failed to query next file [%x]",
            v32);
          AslLogCallPrintf(
            2LL,
            (__int64)"AslPathWildcardFindNext",
            2534LL,
            (__int64)"FilePath: '%ws'  Pattern: '%ws'",
            *((_QWORD *)v13 + 1),
            DestinationString.Buffer);
        }
        goto LABEL_44;
      }
      v37 = *((_DWORD *)FileInformation + 15);
      if ( v37 == 4 )
      {
        if ( *v9 != 46 )
        {
          break;
        }
        v38 = FileInformation[48] == 46;
      }
      else
      {
        if ( v37 != 2 )
        {
          break;
        }
        v38 = *v9 == 46;
      }
    }
    while ( v38 );
    matched = AslpPathWildcardAllocMatchNode(
                &v61,
                (PCUNICODE_STRING)v13,
                *((_WORD **)v13 + 2),
                (*((_DWORD *)FileInformation + 14) & 0x10) != 0,
                v9,
                FileInformation[30]);
    if ( matched == -1073741197 )
    {
      break;
    }
    if ( matched != -1073741565 && matched != -1073741638 )
    {
      if ( matched < 0 )
      {
        LODWORD(IoStatusBlock) = matched;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslPathWildcardFindNext",
          2591LL,
          (__int64)"AslpPathWildcardAllocMatchNode failed [%x]",
          IoStatusBlock);
      }
      else
      {
        v40 = a3[4];
        v41 = a3[5];
        if ( v40 >= v41 )
        {
          if ( v40 + 1 <= v41 )
          {
            v8 = -1073741811;
            goto LABEL_79;
          }
          v42 = a3[6];
          if ( v42 + v40 < v40 + 1
            || (v43 = a3[3], Size = 0LL, pullResult = 0LL, ULongLongMult(v41, v43, &Size) < 0)
            || (v45 = v44 & ~(v42 - 1), ULongLongMult(v45, a3[3], &pullResult) < 0) )
          {
            v8 = -1073741675;
LABEL_79:
            v53 = v8;
LABEL_82:
            LODWORD(IoStatusBlock) = v53;
            AslLogCallPrintf(
              1LL,
              (__int64)"AslPathWildcardFindNext",
              2583LL,
              (__int64)"AslpPathWildcardPushNode failed [%x]",
              IoStatusBlock);
            goto LABEL_93;
          }
          v46 = pullResult;
          v47 = (void *)a3[7];
          v48 = ExAllocatePoolWithTag(PagedPool, pullResult, 'raTR');
          v49 = v48;
          if ( v47 )
          {
            if ( !v48 )
            {
LABEL_77:
              v8 = -1073741801;
              goto LABEL_79;
            }
            memset_0(v48, 0, v46);
            v50 = Size;
            if ( Size >= v46 )
            {
              v50 = v46;
            }
            memmove(v49, v47, v50);
            ExFreePoolWithTag(v47, 'raTR');
          }
          else
          {
            if ( !v48 )
            {
              goto LABEL_77;
            }
            memset_0(v48, 0, v46);
          }
          a3[5] = v45;
          v9 = FileInformation + 47;
          a3[7] = (size_t)v49;
        }
        v51 = a3[3];
        pullResult = 0LL;
        if ( ULongLongMult(v51, v40, &pullResult) < 0 || (v6 = a3[7], v52 = v6 + pullResult, v6 + pullResult < v6) )
        {
          v8 = -1073741675;
          v53 = -1073741675;
          goto LABEL_82;
        }
        *(UNICODE_STRING *)v52 = v61;
        *(_OWORD *)(v52 + 16) = v62;
        ++a3[4];
      }
    }
  }
  v54 = RtlStringCbCopyNW(a1, 0x208uLL, *((STRSAFE_PCNZWCH *)v13 + 1), *v13);
  v8 = v54;
  if ( v54 >= 0 )
  {
    if ( *(_WORD *)(*((_QWORD *)v13 + 1) + 2 * ((unsigned __int64)*v13 >> 1) - 2) == 92
      || (v56 = RtlStringCbCatNW(a1, v55, L"\\", 2uLL), v8 = v56, v56 >= 0) )
    {
      v57 = RtlStringCbCatNW(a1, v55, v9, *((unsigned int *)FileInformation + 15));
      v8 = v57;
      if ( v57 >= 0 )
      {
        v8 = 0;
      }
      else
      {
        LODWORD(IoStatusBlock) = v57;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslPathWildcardFindNext",
          2621LL,
          (__int64)"RtlStringCbCatNW failed [%x]",
          IoStatusBlock);
      }
    }
    else
    {
      LODWORD(IoStatusBlock) = v56;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindNext",
        2614LL,
        (__int64)"RtlStringCbCatNW failed [%x]",
        IoStatusBlock);
    }
  }
  else
  {
    LODWORD(IoStatusBlock) = v54;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslPathWildcardFindNext",
      2607LL,
      (__int64)"RtlStringCbCopyNW failed [%x]",
      IoStatusBlock);
  }
LABEL_93:
  AslFree(v6, FileInformation);
  return v8;
}
