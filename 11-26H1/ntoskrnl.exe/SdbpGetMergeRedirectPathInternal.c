/*
 * XREFs of SdbpGetMergeRedirectPathInternal
 * Callers:
 *     SdbGetMergeRedirectPath
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     _wcsnicmp
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     AslRegistryGetKey
 *     AslRegistryGetString
 *     AslRegistryGetUInt32
 *     RtlStringCchLengthW
 *     SdbpGetFileTimestamp
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpSafeAllocAndConcatW
 *     ZwClose
 */

__int64 __fastcall SdbpGetMergeRedirectPathInternal(wchar_t **a1, _DWORD *a2, int a3, const wchar_t *a4)
{
  wchar_t *v7; // r12
  wchar_t *v8; // rdi
  int String; // ebx
  const wchar_t *FileNamePart; // rax
  HANDLE v12; // rcx
  const wchar_t *v13; // r13
  const wchar_t *i; // rdi
  int v15; // eax
  const char *v16; // r9
  __int64 v17; // r8
  WCHAR *v18; // r14
  const WCHAR *v19; // rdi
  int Key; // eax
  const char *v21; // r9
  __int64 v22; // r8
  HANDLE v23; // rdi
  unsigned int v24; // r14d
  int UInt32; // eax
  const wchar_t *v26; // r14
  NTSTATUS v27; // eax
  int v28; // eax
  int FileTimestamp; // eax
  int v30; // eax
  int ManifestedMergeStubAlloc; // eax
  int v32; // eax
  __int64 v33; // [rsp+20h] [rbp-89h]
  __int64 v34; // [rsp+20h] [rbp-89h]
  WCHAR *v35; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v36; // [rsp+38h] [rbp-71h] BYREF
  wchar_t *v37; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-59h] BYREF
  wchar_t *Str1; // [rsp+58h] [rbp-51h] BYREF
  int v41; // [rsp+60h] [rbp-49h]
  size_t pcchLength; // [rsp+68h] [rbp-41h] BYREF
  wchar_t *v43; // [rsp+70h] [rbp-39h] BYREF
  wchar_t *v44; // [rsp+78h] [rbp-31h] BYREF
  size_t v45; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v46; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v47; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 v48; // [rsp+98h] [rbp-11h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+A0h] [rbp-9h]
  wchar_t **v50; // [rsp+A8h] [rbp-1h]
  wchar_t Str2[12]; // [rsp+B0h] [rbp+7h] BYREF

  v50 = a1;
  psz = a4;
  v41 = a3;
  v36 = 0;
  Handle = 0LL;
  v7 = 0LL;
  Str1 = 0LL;
  v8 = 0LL;
  v45 = 0LL;
  pcchLength = 0LL;
  v38 = 0;
  v43 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v35 = 0LL;
  v44 = 0LL;
  v37 = 0LL;
  wcscpy(Str2, L"\\AppPach\\");
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  if ( a2 && a3 )
  {
    *a2 = 0;
  }
  String = -1073741772;
  FileNamePart = AslPathGetFileNamePart(a4);
  v13 = FileNamePart;
  if ( FileNamePart != a4 )
  {
    for ( i = FileNamePart - 2; ; --i )
    {
      if ( i < a4 )
      {
        goto LABEL_16;
      }
      if ( (*i == 92 || *i == 47) && !wcsnicmp(i, Str2, 0xAuLL) )
      {
        break;
      }
    }
    v15 = RtlStringCchLengthW(v13, 0x7FFFFFFFuLL, &pcchLength);
    String = v15;
    if ( v15 < 0 )
    {
      v16 = "RtlStringCchLengthW failed [%x]";
      v17 = 1860LL;
LABEL_15:
      LODWORD(v33) = v15;
      AslLogCallPrintf(1LL, (__int64)"SdbpGetMergeRedirectPathInternal", v17, (__int64)v16, v33);
LABEL_16:
      v8 = v37;
      goto LABEL_17;
    }
    if ( a3 )
    {
      v15 = SdbpSafeAllocAndConcatW(&v37, L"StagedDelete_", 0xDuLL, v13, pcchLength);
      String = v15;
      if ( v15 < 0 )
      {
        v16 = "Failed to alloc and cat file to prefix [%x]";
        v17 = 1872LL;
        goto LABEL_15;
      }
      v19 = v37;
    }
    else
    {
      v19 = v13;
    }
    Key = AslRegistryGetKey(
            &Handle,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates",
            0x80000100,
            1);
    String = Key;
    if ( Key >= 0 )
    {
      String = AslRegistryGetString(&Str1, Handle, v19);
      if ( String >= 0 )
      {
        if ( wcsicmp(Str1, v13) )
        {
          if ( a3 && !wcsicmp(Str1, L"__NotRedirected__") && a2 )
          {
            *a2 = 1;
            String = 0;
          }
          else
          {
            Key = SdbpSafeAllocAndConcatW(&v44, L"MergeVer_", 9uLL, v19, 0LL);
            String = Key;
            if ( Key < 0 )
            {
              v21 = "Failed to alloc and cat file to prefix [%x]";
              v22 = 1923LL;
              goto LABEL_37;
            }
            v23 = Handle;
            Key = AslRegistryGetUInt32(&v38, Handle, v44);
            String = Key;
            if ( Key == -1073741772 )
            {
              v24 = 0;
            }
            else
            {
              if ( Key < 0 )
              {
                v21 = "Failed to query reg value. [%x]";
                v22 = 1932LL;
                goto LABEL_37;
              }
              v24 = v38;
            }
            Key = AslRegistryGetUInt32(&v36, v23, L"MergeVer");
            String = Key;
            if ( Key < 0 )
            {
              v21 = "Failed to query reg value. [%x]";
              v22 = 1938LL;
              goto LABEL_37;
            }
            if ( v36 < v24 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetMergeRedirectPathInternal",
                1947LL,
                (__int64)"Merge target is too high of a version, this code might not handle it correctly.");
            }
            UInt32 = AslRegistryGetUInt32(&v36, Handle, L"MinMergeVer");
            String = UInt32;
            if ( UInt32 >= 0 )
            {
              if ( v24 < v36 )
              {
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbpGetMergeRedirectPathInternal",
                  1962LL,
                  (__int64)"Merge target is too low of a version, it might not be possible to handle correctly.");
              }
              v26 = psz;
              v27 = RtlStringCchLengthW(psz, 0x7FFFFFFFuLL, &v45);
              String = v27;
              if ( v27 >= 0 )
              {
                if ( v45 < pcchLength )
                {
                  String = -1073741675;
                  v21 = "RtlSizeTSub failed [%x]";
                  LODWORD(v33) = -1073741675;
                  v22 = 1976LL;
                  goto LABEL_84;
                }
                v28 = SdbpSafeAllocAndConcatW(&v43, v26, v45 - pcchLength, Str1, 0LL);
                String = v28;
                if ( v28 >= 0 )
                {
                  v7 = v43;
                  FileTimestamp = SdbpGetFileTimestamp(&v46, v43, 1);
                  String = FileTimestamp;
                  if ( FileTimestamp < 0 )
                  {
                    if ( FileTimestamp != -1073741772 )
                    {
                      LODWORD(v34) = FileTimestamp;
                      AslLogCallPrintf(
                        1LL,
                        (__int64)"SdbpGetMergeRedirectPathInternal",
                        1997LL,
                        (__int64)"Failed to check timestamp [%x]",
                        v34);
                    }
                    goto LABEL_85;
                  }
                  v30 = SdbpGetFileTimestamp(&v47, v26, 0);
                  String = v30;
                  if ( v30 >= 0 )
                  {
                    ManifestedMergeStubAlloc = SdbpGetManifestedMergeStubAlloc(&v35, v13);
                    String = ManifestedMergeStubAlloc;
                    if ( ManifestedMergeStubAlloc == -1073741772 )
                    {
                      v18 = v35;
                    }
                    else
                    {
                      if ( ManifestedMergeStubAlloc < 0 )
                      {
                        LODWORD(v34) = ManifestedMergeStubAlloc;
                        AslLogCallPrintf(
                          1LL,
                          (__int64)"SdbpGetMergeRedirectPathInternal",
                          2022LL,
                          (__int64)"Failed to get manifested stub [%x]",
                          v34);
                        goto LABEL_85;
                      }
                      v18 = v35;
                      v32 = SdbpGetFileTimestamp(&v48, v35, 0);
                      String = v32;
                      if ( v32 < 0 )
                      {
                        AslLogCallPrintf(
                          1LL,
                          (__int64)"SdbpGetMergeRedirectPathInternal",
                          2032LL,
                          (__int64)"Failed to check timestamp [%x]",
                          v32);
LABEL_86:
                        v12 = Handle;
                        if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                        {
                          ZwClose(Handle);
                        }
                        v8 = v37;
                        goto LABEL_18;
                      }
                    }
                    if ( v46 < v47 || v46 < v48 )
                    {
                      String = -1073741772;
                    }
                    else
                    {
                      *v50 = v7;
                      if ( a2 && v41 )
                      {
                        *a2 = 1;
                      }
                      v7 = 0LL;
                      String = 0;
                    }
                    goto LABEL_86;
                  }
                  LODWORD(v34) = v30;
                  AslLogCallPrintf(
                    1LL,
                    (__int64)"SdbpGetMergeRedirectPathInternal",
                    2008LL,
                    (__int64)"Failed to check timestamp [%x]",
                    v34);
                }
                else
                {
                  AslLogCallPrintf(
                    1LL,
                    (__int64)"SdbpGetMergeRedirectPathInternal",
                    1986LL,
                    (__int64)"Failed to alloc and cat file to prefix [%x]",
                    v28);
                  v7 = v43;
                }
              }
              else
              {
                LODWORD(v33) = v27;
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbpGetMergeRedirectPathInternal",
                  1969LL,
                  (__int64)"RtlStringCchLengthW failed [%x]",
                  v33);
              }
            }
            else
            {
              LODWORD(v33) = UInt32;
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetMergeRedirectPathInternal",
                1953LL,
                (__int64)"Failed to query reg value. [%x]",
                v33);
            }
          }
        }
        else
        {
          String = -1073741772;
        }
      }
    }
    else if ( Key != -1073741772 )
    {
      v21 = "AslRegistryGetKey failed to open SdbUpdates key [%x]";
      v22 = 1889LL;
LABEL_37:
      LODWORD(v33) = Key;
LABEL_84:
      AslLogCallPrintf(1LL, (__int64)"SdbpGetMergeRedirectPathInternal", v22, (__int64)v21, v33);
    }
LABEL_85:
    v18 = v35;
    goto LABEL_86;
  }
LABEL_17:
  v18 = v35;
LABEL_18:
  if ( Str1 )
  {
    AslFree((__int64)v12, Str1);
  }
  if ( v7 )
  {
    AslFree((__int64)v12, v7);
  }
  if ( v18 )
  {
    AslFree((__int64)v12, v18);
  }
  if ( v44 )
  {
    AslFree((__int64)v12, v44);
  }
  if ( v8 )
  {
    AslFree((__int64)v12, v8);
  }
  return (unsigned int)String;
}
