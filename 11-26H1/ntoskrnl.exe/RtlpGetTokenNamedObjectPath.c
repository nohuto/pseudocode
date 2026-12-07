/*
 * XREFs of RtlpGetTokenNamedObjectPath
 * Callers:
 *     RtlGetAppContainerNamedObjectPath
 *     RtlGetTokenNamedObjectPath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     NtQueryInformationToken
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlFreeAnsiString
 *     RtlGetAppContainerParent
 *     RtlGetAppContainerSidType
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeString
 *     RtlStringCbLengthW
 *     RtlStringCchCopyW
 *     RtlStringCchPrintfW
 *     RtlSubAuthoritySid
 */

__int64 __fastcall RtlpGetTokenNamedObjectPath(HANDLE TokenHandle, PSID Sid, int a3, UNICODE_STRING *a4)
{
  char v4; // si
  char v8; // r15
  NTSTATUS appended; // ebx
  char v10; // r12
  PVOID v11; // rdi
  NTSTATUS AppContainerParent; // eax
  PULONG v14; // rsi
  PULONG v15; // rdi
  PULONG v16; // rbx
  ULONG CurrentServiceSessionId; // eax
  int v18; // r9d
  const wchar_t *v19; // r8
  NTSTATUS v20; // eax
  const wchar_t *v21; // r8
  int v22; // edi
  int v23; // esi
  size_t v24; // rbx
  SIZE_T v25; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v27; // r15
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v32; // [rsp+54h] [rbp-ACh] BYREF
  int TokenInformation; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+5Ch] [rbp-A4h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+60h] [rbp-A0h] BYREF
  size_t pcbLength; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING Source; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v40; // [rsp+A0h] [rbp-60h] BYREF
  PSID Sida[12]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v42[10]; // [rsp+110h] [rbp+10h] BYREF
  PCWSTR SourceString; // [rsp+160h] [rbp+60h] BYREF
  char v44; // [rsp+168h] [rbp+68h]
  wchar_t psz[264]; // [rsp+280h] [rbp+180h] BYREF
  wchar_t pszDest[264]; // [rsp+490h] [rbp+390h] BYREF

  LODWORD(pcbLength) = a3;
  v4 = a3;
  AppContainerSidType = NotAppContainerSidType;
  P = 0LL;
  memset_0(v42, 0, sizeof(v42));
  v32 = 0;
  v34 = 0;
  memset_0(psz, 0, 0x208uLL);
  memset_0(pszDest, 0, 0x208uLL);
  memset_0(Sida, 0, 0x58uLL);
  *(_QWORD *)&Source.Length = 262146LL;
  Source.Buffer = (wchar_t *)L"\\";
  v40 = 0LL;
  if ( !a4 || !TokenHandle )
  {
    return 3221225485LL;
  }
  v31 = 0;
  TokenInformation = 0;
  v8 = 1;
  UnicodeString = 0LL;
  *a4 = 0LL;
  DestinationString = 0LL;
  if ( !Sid )
  {
    appended = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v31, 4u, &v32);
    if ( appended >= 0 )
    {
      Sid = 0LL;
      if ( !v31 )
      {
        goto LABEL_5;
      }
      appended = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, v42, 0x50u, &v32);
      if ( appended >= 0 )
      {
        Sid = (PSID)v42[0];
        if ( v42[0] )
        {
          goto LABEL_5;
        }
        appended = STATUS_UNSUCCESSFUL;
      }
    }
LABEL_20:
    v11 = P;
    goto LABEL_21;
  }
  v31 = 1;
LABEL_5:
  appended = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &TokenInformation, 4u, &v32);
  if ( appended < 0 )
  {
    goto LABEL_20;
  }
  if ( TokenInformation )
  {
    appended = NtQueryInformationToken(TokenHandle, TokenUser, Sida, 0x58u, &v32);
    if ( appended < 0 )
    {
      goto LABEL_20;
    }
    appended = RtlConvertSidToUnicodeString(&UnicodeString, Sida[0], 1u);
    if ( appended < 0 )
    {
      goto LABEL_20;
    }
  }
  appended = NtQueryInformationToken(TokenHandle, TokenSessionId, &v34, 4u, &v32);
  if ( appended < 0 )
  {
    goto LABEL_20;
  }
  if ( !v31 )
  {
    v10 = 1;
    goto LABEL_34;
  }
  appended = RtlGetAppContainerSidType(Sid, &AppContainerSidType);
  if ( appended < 0 )
  {
    goto LABEL_20;
  }
  if ( AppContainerSidType == ParentAppContainerSidType )
  {
    appended = RtlConvertSidToUnicodeString(&DestinationString, Sid, 1u);
    v10 = 1;
    if ( appended < 0 )
    {
      goto LABEL_64;
    }
LABEL_34:
    appended = NtQueryInformationToken(TokenHandle, TokenBnoIsolation, &SourceString, 0x120u, &v32);
    if ( appended < 0 )
    {
LABEL_64:
      v11 = P;
      goto LABEL_22;
    }
    if ( TokenInformation || v31 )
    {
      v18 = v34;
    }
    else
    {
      CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
      v18 = v34;
      if ( v34 == CurrentServiceSessionId )
      {
        goto LABEL_41;
      }
    }
    v8 = 0;
LABEL_41:
    if ( (v4 & 1) != 0 )
    {
      if ( (v4 & 4) == 0 )
      {
        v20 = RtlStringCchPrintfW(psz, 0x104uLL, L"Global\\Session\\%ld%s");
LABEL_51:
        appended = v20;
        if ( v20 >= 0 )
        {
          pcbLength = 0LL;
          appended = RtlStringCbLengthW(psz, 0x208uLL, &pcbLength);
          if ( appended >= 0 )
          {
            v22 = v4 & 2;
            v23 = v4 & 8;
            if ( !TokenInformation || v22 )
            {
              v24 = pcbLength;
            }
            else
            {
              v24 = UnicodeString.Length + pcbLength + 2;
            }
            if ( v31 )
            {
              v24 += DestinationString.Length + 2LL;
            }
            if ( v44 && !v23 )
            {
              RtlInitUnicodeString(&v40, SourceString);
              v24 += v40.Length + 2LL;
            }
            v25 = v24 + 2;
            Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v25, 'grtS');
            v27 = Pool2;
            if ( Pool2 )
            {
              memset_0(Pool2, 0, v25);
              *a4 = 0LL;
              a4->MaximumLength = v25;
              a4->Buffer = v27;
              appended = RtlAppendUnicodeToString(a4, psz);
              if ( appended >= 0 )
              {
                if ( !TokenInformation
                  || v22
                  || (appended = RtlAppendUnicodeStringToString(a4, &Source), appended >= 0)
                  && (appended = RtlAppendUnicodeStringToString(a4, &UnicodeString), appended >= 0) )
                {
                  if ( !v31
                    || (appended = RtlAppendUnicodeStringToString(a4, &Source), appended >= 0)
                    && (appended = RtlAppendUnicodeStringToString(a4, &DestinationString), appended >= 0) )
                  {
                    if ( v44 )
                    {
                      if ( !v23 )
                      {
                        appended = RtlAppendUnicodeStringToString(a4, &Source);
                        if ( appended >= 0 )
                        {
                          appended = RtlAppendUnicodeStringToString(a4, &v40);
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              appended = STATUS_INSUFFICIENT_RESOURCES;
            }
          }
        }
        goto LABEL_64;
      }
      v21 = L"AppContainerNamedObjects";
    }
    else
    {
      if ( !v8 )
      {
        v19 = L"AppContainerNamedObjects";
        if ( !v31 )
        {
          v19 = L"BaseNamedObjects";
        }
        LODWORD(ReturnLengtha) = v18;
        v20 = RtlStringCchPrintfW(psz, 0x104uLL, L"%s\\%ld\\%s", L"\\Sessions", ReturnLengtha, v19);
        goto LABEL_51;
      }
      v21 = L"\\BaseNamedObjects";
    }
    v20 = RtlStringCchCopyW(psz, 0x104uLL, v21);
    goto LABEL_51;
  }
  AppContainerParent = RtlGetAppContainerParent(Sid, &P);
  v11 = P;
  appended = AppContainerParent;
  if ( AppContainerParent >= 0 )
  {
    appended = RtlConvertSidToUnicodeString(&DestinationString, P, 1u);
    if ( appended >= 0 )
    {
      v14 = RtlSubAuthoritySid(Sid, 0xBu);
      v15 = RtlSubAuthoritySid(Sid, 0xAu);
      v16 = RtlSubAuthoritySid(Sid, 9u);
      LODWORD(ReturnLength) = *RtlSubAuthoritySid(Sid, 8u);
      appended = RtlStringCchPrintfW(
                   pszDest,
                   0x104uLL,
                   L"%s\\%u-%u-%u-%u",
                   DestinationString.Buffer,
                   ReturnLength,
                   *v16,
                   *v15,
                   *v14);
      if ( appended >= 0 )
      {
        RtlFreeAnsiString(&DestinationString);
        RtlInitUnicodeString(&DestinationString, pszDest);
        v4 = pcbLength;
        v10 = 0;
        goto LABEL_34;
      }
      goto LABEL_20;
    }
  }
LABEL_21:
  v10 = 1;
LABEL_22:
  RtlFreeAnsiString(&UnicodeString);
  if ( appended < 0 )
  {
    RtlFreeAnsiString(a4);
  }
  if ( v10 )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)appended;
}
