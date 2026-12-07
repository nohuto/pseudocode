/*
 * XREFs of SdbpGetManifestedMergeStubAlloc
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     _wcsicmp
 *     _wcsnicmp
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathToSystemPath
 *     AslRegistryGetKey
 *     AslStringDuplicate
 *     RtlGetNtSystemRoot
 *     SdbpGetMergeSdbsDisabled
 *     ZwClose
 *     ZwEnumerateValueKey
 */

__int64 __fastcall SdbpGetManifestedMergeStubAlloc(_QWORD *a1, const wchar_t *a2)
{
  ULONG v2; // r13d
  wchar_t *v5; // r15
  char *v6; // rsi
  int MergeSdbsDisabled; // eax
  HANDLE v8; // rcx
  int v9; // ebx
  int Key; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rax
  ULONG Length; // ebx
  const char *v16; // r9
  __int64 v17; // r8
  NTSTATUS v18; // eax
  __int64 v19; // rax
  ULONG v20; // ebx
  unsigned __int64 v21; // r12
  const wchar_t *NtSystemRoot; // rax
  const wchar_t *v23; // rbx
  size_t v24; // r8
  void *v25; // rax
  void *v26; // [rsp+30h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-8h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+50h] BYREF
  ULONG v30; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  v30 = 0;
  ResultLength = 0;
  v26 = 0LL;
  KeyHandle = 0LL;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  MergeSdbsDisabled = SdbpGetMergeSdbsDisabled(&v30);
  v9 = MergeSdbsDisabled;
  if ( MergeSdbsDisabled >= 0 )
  {
    if ( v30 )
    {
      v9 = -1073741772;
    }
    else
    {
      Key = AslRegistryGetKey(
              &KeyHandle,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates\\ManifestedMergeStubSdbs",
              0x80000100,
              1);
      v9 = Key;
      if ( Key >= 0 )
      {
        v11 = 1;
        while ( wcsicmp(a2, (const wchar_t *)qword_14000BF88[4 * v11]) )
        {
          if ( (int)++v11 >= 10 )
          {
LABEL_46:
            v9 = -1073741772;
            goto LABEL_47;
          }
        }
        v13 = -1LL;
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( a2[v14] );
        Length = 2 * v14 + 18;
        v30 = Length;
        v5 = (wchar_t *)AslAlloc(v12, Length);
        if ( v5 )
        {
          while ( 1 )
          {
            v18 = ZwEnumerateValueKey(KeyHandle, v2, KeyValuePartialInformation, v5, Length, &ResultLength);
            v9 = v18;
            if ( v18 != STATUS_BUFFER_OVERFLOW && v18 != STATUS_BUFFER_TOO_SMALL )
            {
              if ( v18 == STATUS_NO_MORE_ENTRIES )
              {
                goto LABEL_46;
              }
              if ( v18 < 0 )
              {
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbpGetManifestedMergeStubAlloc",
                  1235LL,
                  (__int64)"Failed to query partial info.");
                goto LABEL_47;
              }
              if ( *((_DWORD *)v5 + 1) == 1 && !wcsicmp(a2, v5 + 6) )
              {
                break;
              }
            }
            Length = v30;
            ++v2;
          }
          v19 = -1LL;
          do
          {
            ++v19;
          }
          while ( a2[v19] );
          v20 = 2 * v19 + 538;
          v21 = v20;
          v6 = (char *)AslAlloc(0LL, v20);
          if ( !v6 )
          {
            v16 = "Failed to allocate basic info.";
            v17 = 1252LL;
            goto LABEL_18;
          }
          v9 = ZwEnumerateValueKey(KeyHandle, v2, KeyValueBasicInformation, v6, v20, &ResultLength);
          if ( v9 < 0 )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpGetManifestedMergeStubAlloc",
              1263LL,
              (__int64)"Failed to query basic info.");
            goto LABEL_47;
          }
          if ( (unsigned __int64)ResultLength + 2 > v21 )
          {
            v9 = -1073741789;
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpGetManifestedMergeStubAlloc",
              1268LL,
              (__int64)"Buffer too small to query basic info.");
            goto LABEL_47;
          }
          NtSystemRoot = RtlGetNtSystemRoot();
          v23 = NtSystemRoot;
          v24 = -1LL;
          do
          {
            ++v24;
          }
          while ( NtSystemRoot[v24] );
          if ( wcsnicmp(NtSystemRoot, (const wchar_t *)v6 + 6, v24) )
          {
            v9 = AslStringDuplicate(&v26, v6 + 12);
            if ( v9 < 0 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetManifestedMergeStubAlloc",
                1295LL,
                (__int64)"Failed to duplicate stub path.");
              goto LABEL_47;
            }
          }
          else
          {
            do
            {
              ++v13;
            }
            while ( v23[v13] );
            v9 = AslPathToSystemPath(&v26, (const wchar_t *)&v6[2 * v13 + 12]);
            if ( v9 < 0 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetManifestedMergeStubAlloc",
                1288LL,
                (__int64)"Failed to allocate or convert stub path.");
              goto LABEL_47;
            }
          }
          v25 = v26;
          if ( !v26 )
          {
            v16 = "Failed to allocate stub path.";
            v17 = 1302LL;
            goto LABEL_18;
          }
          v9 = 0;
          v26 = 0LL;
          *a1 = v25;
        }
        else
        {
          v16 = "Failed to allocate partial info.";
          v17 = 1216LL;
LABEL_18:
          v9 = -1073741801;
          AslLogCallPrintf(1LL, (__int64)"SdbpGetManifestedMergeStubAlloc", v17, (__int64)v16);
        }
      }
      else if ( Key != -1073741772 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetManifestedMergeStubAlloc",
          1196LL,
          (__int64)"AslRegistryGetKey failed to open ManifestedMergeStubSdbs key [%x]",
          Key);
      }
LABEL_47:
      v8 = KeyHandle;
      if ( (char *)KeyHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        ZwClose(KeyHandle);
      }
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetManifestedMergeStubAlloc",
      1180LL,
      (__int64)"SdbpGetMergeSdbsDisabled failed [%x]",
      MergeSdbsDisabled);
  }
  if ( v26 )
  {
    AslFree((__int64)v8, v26);
  }
  if ( v5 )
  {
    AslFree((__int64)v8, v5);
  }
  if ( v6 )
  {
    AslFree((__int64)v8, v6);
  }
  return (unsigned int)v9;
}
