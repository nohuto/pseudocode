/*
 * XREFs of AslPathWildcardFindFirst
 * Callers:
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslAlloc
 *     AslDoesFileExistNtPath
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathCleanUstr
 *     AslPathWildcardFindNext
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeFindContext
 *     AslpPathWildcardFreeMatchNode
 *     AslpPathWildcardMakeLeaves
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyNW
 *     RtlStringCchCopyW
 *     RtlUShortAdd
 *     ULongLongMult
 *     wcsncmp
 */

__int64 __fastcall AslPathWildcardFindFirst(NTSTRSAFE_PWSTR pszDest, char *a2, const wchar_t *a3, __int64 *a4)
{
  wchar_t *v6; // r15
  WCHAR *v8; // r14
  int Next; // ebx
  int v10; // eax
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  size_t v13; // rbx
  wchar_t *v14; // rax
  NTSTATUS v15; // eax
  int Leaves; // eax
  __int64 v17; // rcx
  wchar_t *Buffer; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  ULONGLONG v22; // r9
  size_t v23; // rsi
  void *v24; // r12
  PVOID PoolWithTag; // rax
  void *v26; // rbx
  size_t v27; // r8
  int matched; // eax
  ULONGLONG v29; // r12
  ULONGLONG v30; // rcx
  ULONGLONG v31; // rdx
  __int64 v32; // r9
  __int64 v33; // r10
  ULONGLONG v34; // r15
  size_t v35; // rsi
  PVOID v36; // rax
  void *v37; // rbx
  PVOID v38; // rax
  size_t v39; // r8
  char *v40; // rsi
  ULONGLONG v41; // rcx
  unsigned __int64 v42; // rcx
  char *v43; // rdx
  const char *v44; // r9
  __int64 v45; // r8
  void *v46; // rcx
  __int64 v47; // rcx
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+20h] [rbp-60h]
  ULONGLONG pullResult; // [rsp+30h] [rbp-50h] BYREF
  _DWORD *v50; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING SourceString; // [rsp+50h] [rbp-30h] BYREF
  UNICODE_STRING v53; // [rsp+60h] [rbp-20h] BYREF
  __int128 v54; // [rsp+70h] [rbp-10h]
  char *pusResult; // [rsp+C8h] [rbp+48h] BYREF

  pusResult = a2;
  v6 = pszDest;
  if ( !pszDest )
  {
    return 3221225711LL;
  }
  if ( !a3 || !*a3 )
  {
    return 3221225713LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  *pszDest = 0;
  v50 = 0LL;
  LOWORD(pusResult) = 0;
  *a4 = 0LL;
  DestinationString = 0LL;
  v8 = 0LL;
  SourceString = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  if ( RtlCreateUnicodeString(&DestinationString, a3) )
  {
    v10 = AslPathCleanUstr(&DestinationString.Length);
    Next = v10;
    if ( v10 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2263LL, (__int64)"AslPathCleanUstr failed [%x]", v10);
      goto LABEL_65;
    }
    v11 = RtlUShortAdd(DestinationString.Length, 4u, (USHORT *)&pusResult);
    Next = v11;
    if ( v11 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2269LL, (__int64)"RtlUShortAdd failed [%x]", v11);
      goto LABEL_65;
    }
    v13 = (unsigned __int16)pusResult;
    v14 = (wchar_t *)AslAlloc(v12, (unsigned __int16)pusResult);
    v8 = v14;
    if ( !v14 )
    {
      goto LABEL_14;
    }
    v15 = RtlStringCbCopyNW(v14, v13, DestinationString.Buffer, DestinationString.Length);
    Next = v15;
    if ( v15 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2281LL, (__int64)"RtlStringCbCopyNW failed [%x]", v15);
      goto LABEL_65;
    }
    Leaves = AslpPathWildcardMakeLeaves(v8);
    if ( !Leaves )
    {
      Next = -1073741767;
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2299LL, (__int64)"Failed to split the wildcard path");
      goto LABEL_65;
    }
    if ( Leaves == 1 )
    {
      Buffer = DestinationString.Buffer;
      *a4 = -1LL;
      if ( AslDoesFileExistNtPath(Buffer) )
      {
        v19 = RtlStringCchCopyW(v6, 0x104uLL, a3);
        Next = v19;
        if ( v19 >= 0 )
        {
          Next = 0;
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslPathWildcardFindFirst",
            2317LL,
            (__int64)"RtlStringCbCopyNW failed [%x]",
            v19);
        }
      }
      else
      {
        Next = -2147483642;
      }
      goto LABEL_65;
    }
    v50 = AslAlloc(v17, 0x40uLL);
    v20 = (__int64)v50;
    if ( !v50 )
    {
LABEL_14:
      Next = -1073741801;
      goto LABEL_65;
    }
    v21 = wcsncmp(a3, L"\\??\\", 4uLL);
    pullResult = 0LL;
    pusResult = 0LL;
    *v50 = v21 != 0;
    *(_QWORD *)(v20 + 8) = v8;
    v8 = 0LL;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 48) = 16LL;
    *(_QWORD *)(v20 + 32) = 0LL;
    *(_QWORD *)(v20 + 40) = 0LL;
    *(_QWORD *)(v20 + 56) = 0LL;
    *(_QWORD *)(v20 + 24) = 32LL;
    if ( ULongLongMult(0LL, 0x20uLL, &pullResult) < 0
      || ULongLongMult(v22, *(_QWORD *)(v20 + 24), (ULONGLONG *)&pusResult) < 0 )
    {
      Next = -1073741675;
    }
    else
    {
      v23 = (size_t)pusResult;
      v24 = *(void **)(v20 + 56);
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, (SIZE_T)pusResult, 'raTR');
      v26 = PoolWithTag;
      if ( v24 )
      {
        if ( PoolWithTag )
        {
          memset_0(PoolWithTag, 0, v23);
          v27 = pullResult;
          if ( pullResult >= v23 )
          {
            v27 = v23;
          }
          memmove(v26, v24, v27);
          ExFreePoolWithTag(v24, 'raTR');
LABEL_36:
          *(_QWORD *)(v20 + 56) = v26;
          *(_QWORD *)(v20 + 40) = 16LL;
          RtlInitUnicodeString(&SourceString, *(PCWSTR *)(v20 + 8));
          matched = AslpPathWildcardAllocMatchNode(&v53, &SourceString, *(_WORD **)(v20 + 8), 1, 0LL, 0);
          Next = matched;
          if ( matched < 0 )
          {
            LODWORD(pszSrc) = matched;
            AslLogCallPrintf(
              1LL,
              (__int64)"AslPathWildcardFindFirst",
              2368LL,
              (__int64)"AslpPathWildcardAllocMatchNode failed to create root of path [%x]",
              pszSrc);
            goto LABEL_65;
          }
          v29 = *(_QWORD *)(v20 + 32);
          v30 = *(_QWORD *)(v20 + 40);
          if ( v29 < v30 )
          {
            goto LABEL_54;
          }
          if ( v29 + 1 <= v30 )
          {
            Next = -1073741811;
LABEL_59:
            v44 = "AslpPathWildcardPushNode failed [%x]";
            v45 = 2374LL;
LABEL_64:
            LODWORD(pszSrc) = Next;
            AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", v45, (__int64)v44, pszSrc);
            goto LABEL_65;
          }
          if ( v29 + *(_QWORD *)(v20 + 48) < v29 + 1
            || (v31 = *(_QWORD *)(v20 + 24), pullResult = 0LL, pusResult = 0LL, ULongLongMult(v30, v31, &pullResult) < 0) )
          {
            Next = -1073741675;
            goto LABEL_59;
          }
          v34 = v33 & ~(v32 - 1);
          if ( ULongLongMult(v34, *(_QWORD *)(v20 + 24), (ULONGLONG *)&pusResult) < 0 )
          {
            Next = -1073741675;
            goto LABEL_59;
          }
          v35 = (size_t)pusResult;
          pusResult = *(char **)(v20 + 56);
          if ( pusResult )
          {
            v38 = ExAllocatePoolWithTag(PagedPool, v35, 'raTR');
            v37 = v38;
            if ( v38 )
            {
              memset_0(v38, 0, v35);
              v39 = pullResult;
              if ( pullResult >= v35 )
              {
                v39 = v35;
              }
              v40 = pusResult;
              memmove(v37, pusResult, v39);
              ExFreePoolWithTag(v40, 'raTR');
              goto LABEL_53;
            }
          }
          else
          {
            v36 = ExAllocatePoolWithTag(PagedPool, v35, 'raTR');
            v37 = v36;
            if ( v36 )
            {
              memset_0(v36, 0, v35);
LABEL_53:
              *(_QWORD *)(v20 + 40) = v34;
              v6 = pszDest;
              *(_QWORD *)(v20 + 56) = v37;
LABEL_54:
              v41 = *(_QWORD *)(v20 + 24);
              pusResult = 0LL;
              if ( ULongLongMult(v41, v29, (ULONGLONG *)&pusResult) >= 0 )
              {
                v42 = *(_QWORD *)(v20 + 56);
                v43 = &pusResult[v42];
                if ( (unsigned __int64)&pusResult[v42] >= v42 )
                {
                  *(UNICODE_STRING *)v43 = v53;
                  *((_OWORD *)v43 + 1) = v54;
                  ++*(_QWORD *)(v20 + 32);
                  *a4 = v20;
                  v53 = 0LL;
                  v54 = 0LL;
                  Next = AslPathWildcardFindNext(v6, (ULONGLONG)v43, (size_t *)v20);
                  goto LABEL_65;
                }
              }
              Next = -1073741675;
              goto LABEL_59;
            }
          }
          Next = -1073741801;
          goto LABEL_59;
        }
      }
      else if ( PoolWithTag )
      {
        memset_0(PoolWithTag, 0, v23);
        goto LABEL_36;
      }
      Next = -1073741801;
    }
    v46 = *(void **)(v20 + 56);
    if ( v46 )
    {
      ExFreePoolWithTag(v46, 'raTR');
    }
    *(_OWORD *)(v20 + 16) = 0LL;
    *(_OWORD *)(v20 + 32) = 0LL;
    *(_OWORD *)(v20 + 48) = 0LL;
    AslLogCallPrintf(1LL, (__int64)"AslpPathWildcardInitStack", 2154LL, (__int64)"RtlArrayInitialize failed [%x]", Next);
    v44 = "AslpPathWildcardInitStack failed [%x]";
    v45 = 2355LL;
    goto LABEL_64;
  }
  Next = -1073741801;
  AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2242LL, (__int64)"RtlCreateUnicodeString failed");
LABEL_65:
  RtlFreeAnsiString(&DestinationString);
  if ( v8 )
  {
    AslFree(v47, v8);
  }
  if ( Next < 0 )
  {
    AslpPathWildcardFreeFindContext((__int64 *)&v50);
    AslpPathWildcardFreeMatchNode(&v53);
    *a4 = 0LL;
  }
  return (unsigned int)Next;
}
