/*
 * XREFs of RtlpGetTokenNamedObjectPath
 * Callers:
 *     RtlGetAppContainerNamedObjectPath
 *     RtlGetTokenNamedObjectPath
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtQueryInformationToken
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlFreeAnsiString
 *     RtlFreeHeap_0
 *     RtlGetAppContainerParent
 *     RtlGetAppContainerSidType
 *     RtlGetCurrentServiceSessionId
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlStringCchPrintfW
 *     wcslen
 */

__int64 __fastcall RtlpGetTokenNamedObjectPath(HANDLE TokenHandle, int *AppContainerSid, int a3, _UNICODE_STRING *a4)
{
  char v4; // r13
  PSID v7; // r12
  char v9; // r15
  int appended; // ebx
  unsigned int v11; // edi
  char v12; // bl
  int v13; // r13d
  char v14; // bl
  bool v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  const wchar_t *v18; // rax
  WCHAR *v19; // r8
  WCHAR *v20; // rcx
  __int64 v21; // rcx
  WCHAR *v22; // rax
  int v23; // edx
  int v24; // esi
  __int64 v25; // rbx
  SIZE_T v26; // rbx
  wchar_t *Atom; // rax
  wchar_t *v28; // rdi
  const wchar_t *v30; // rax
  int v31; // eax
  const wchar_t *v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  const wchar_t *v35; // r8
  WCHAR *v36; // rax
  unsigned __int16 v37; // ax
  size_t v38; // rcx
  NTSTATUS AppContainerParent; // eax
  int v40; // eax
  wchar_t *Buffer; // rdi
  size_t v42; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  int v45; // [rsp+28h] [rbp-D8h]
  int v46; // [rsp+30h] [rbp-D0h]
  int v47; // [rsp+38h] [rbp-C8h]
  char v48; // [rsp+40h] [rbp-C0h]
  int v49; // [rsp+44h] [rbp-BCh] BYREF
  ULONG v50; // [rsp+48h] [rbp-B8h] BYREF
  int TokenInformation; // [rsp+4Ch] [rbp-B4h] BYREF
  int v52; // [rsp+50h] [rbp-B0h]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v54; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  PSID AppContainerSidParent; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v57; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING v58; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v59; // [rsp+98h] [rbp-68h] BYREF
  PSID Sid[12]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v61[10]; // [rsp+110h] [rbp+10h] BYREF
  wchar_t *String; // [rsp+160h] [rbp+60h] BYREF
  char v63; // [rsp+168h] [rbp+68h]
  WCHAR Source[264]; // [rsp+280h] [rbp+180h] BYREF
  wchar_t v65[264]; // [rsp+490h] [rbp+390h] BYREF

  v52 = a3;
  v4 = a3;
  AppContainerSidType = NotAppContainerSidType;
  AppContainerSidParent = 0LL;
  v7 = 0LL;
  memset_thunk_772440563353939046(v61, 0, 0x50uLL);
  v50 = 0;
  v54 = 0;
  memset_thunk_772440563353939046(Source, 0, 0x208uLL);
  memset_thunk_772440563353939046(v65, 0, 0x208uLL);
  memset_thunk_772440563353939046(Sid, 0, 0x58uLL);
  *(_QWORD *)&v57.Length = 262146LL;
  v57.Buffer = (wchar_t *)L"\\";
  v58 = 0LL;
  if ( !a4 || !TokenHandle )
  {
    return 3221225485LL;
  }
  v9 = 1;
  v48 = 1;
  v49 = 0;
  TokenInformation = 0;
  *a4 = 0LL;
  UnicodeString = 0LL;
  v59 = 0LL;
  if ( AppContainerSid )
  {
    v49 = 1;
  }
  else
  {
    appended = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v49, 4u, &v50);
    if ( appended < 0 )
    {
      goto LABEL_50;
    }
    AppContainerSid = 0LL;
    if ( v49 )
    {
      appended = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, v61, 0x50u, &v50);
      if ( appended < 0 )
      {
        goto LABEL_50;
      }
      AppContainerSid = (int *)v61[0];
      if ( !v61[0] )
      {
        appended = -1073741823;
        goto LABEL_50;
      }
    }
  }
  appended = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &TokenInformation, 4u, &v50);
  if ( appended >= 0 )
  {
    if ( !TokenInformation )
    {
LABEL_7:
      appended = NtQueryInformationToken(TokenHandle, TokenSessionId, &v54, 4u, &v50);
      if ( appended < 0 )
      {
        goto LABEL_47;
      }
      if ( !v49 )
      {
LABEL_9:
        appended = NtQueryInformationToken(TokenHandle, TokenBnoIsolation, &String, 0x120u, &v50);
        if ( appended < 0 )
        {
LABEL_46:
          v9 = v48;
          goto LABEL_47;
        }
        v11 = v54;
        v12 = v4;
        v13 = v49;
        v14 = v12 & 1;
        v15 = !TokenInformation && !v49 && v11 == RtlGetCurrentServiceSessionId();
        v16 = 260LL;
        if ( v14 )
        {
          if ( (v52 & 4) == 0 )
          {
            v32 = L"\\AppContainerNamedObjects";
            if ( !v13 )
            {
              v32 = &SourceString;
            }
            v33 = RtlStringCchPrintfW(Source, 0x104uLL, L"Global\\Session\\%ld%s", v11, v32);
            v13 = v49;
            appended = v33;
            goto LABEL_22;
          }
          v17 = 2147483646LL;
          v18 = L"AppContainerNamedObjects";
          v19 = Source;
          do
          {
            if ( !v17 )
            {
              break;
            }
            if ( !*v18 )
            {
              break;
            }
            *v19++ = *v18++;
            --v17;
            --v16;
          }
          while ( v16 );
          v20 = v19 - 1;
          if ( v16 )
          {
            v20 = v19;
          }
        }
        else
        {
          if ( !v15 )
          {
            v30 = L"AppContainerNamedObjects";
            if ( !v13 )
            {
              v30 = L"BaseNamedObjects";
            }
            LODWORD(ReturnLengtha) = v11;
            v31 = RtlStringCchPrintfW(Source, 0x104uLL, L"%s\\%ld\\%s", L"\\Sessions", ReturnLengtha, v30);
            v13 = v49;
            appended = v31;
            goto LABEL_22;
          }
          v34 = 2147483646LL;
          v35 = L"\\BaseNamedObjects";
          v36 = Source;
          do
          {
            if ( !v34 )
            {
              break;
            }
            if ( !*v35 )
            {
              break;
            }
            *v36++ = *v35++;
            --v34;
            --v16;
          }
          while ( v16 );
          v20 = v36 - 1;
          if ( v16 )
          {
            v20 = v36;
          }
        }
        appended = -2147483643;
        *v20 = 0;
        if ( v16 )
        {
          appended = 0;
        }
LABEL_22:
        if ( appended >= 0 )
        {
          v21 = 260LL;
          v22 = Source;
          do
          {
            if ( !*v22 )
            {
              break;
            }
            ++v22;
            --v21;
          }
          while ( v21 );
          appended = -1073741811;
          if ( v21 )
          {
            v23 = v52 & 8;
            v24 = v52 & 2;
            v52 = v23;
            if ( !TokenInformation || v24 )
            {
              v25 = 2 * (260 - v21);
            }
            else
            {
              v25 = 2 * (260 - v21) + v59.Length + 2;
            }
            if ( v13 )
            {
              v25 += UnicodeString.Length + 2LL;
            }
            if ( v63 && !v23 )
            {
              v37 = 0;
              *(_QWORD *)&v58.Length = 0LL;
              v58.Buffer = String;
              if ( String )
              {
                v38 = 2 * wcslen(String);
                if ( v38 >= 0xFFFE )
                {
                  LOWORD(v38) = -4;
                }
                v58.Length = v38;
                v58.MaximumLength = v38 + 2;
                v37 = v38;
              }
              v25 += v37 + 2LL;
            }
            v26 = v25 + 2;
            Atom = (wchar_t *)RtlpAllocateAtom(v26);
            v28 = Atom;
            if ( Atom )
            {
              memset_thunk_772440563353939046(Atom, 0, v26);
              *a4 = 0LL;
              a4->MaximumLength = v26;
              a4->Buffer = v28;
              appended = RtlAppendUnicodeToString(a4, Source);
              if ( appended >= 0 )
              {
                if ( !TokenInformation
                  || v24
                  || (appended = RtlAppendUnicodeStringToString(a4, &v57), appended >= 0)
                  && (appended = RtlAppendUnicodeStringToString(a4, &v59), appended >= 0) )
                {
                  if ( !v49
                    || (appended = RtlAppendUnicodeStringToString(a4, &v57), appended >= 0)
                    && (appended = RtlAppendUnicodeStringToString(a4, &UnicodeString), appended >= 0) )
                  {
                    if ( v63 )
                    {
                      if ( !v52 )
                      {
                        appended = RtlAppendUnicodeStringToString(a4, &v57);
                        if ( appended >= 0 )
                        {
                          appended = RtlAppendUnicodeStringToString(a4, &v58);
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              appended = -1073741670;
            }
          }
        }
        goto LABEL_46;
      }
      appended = RtlGetAppContainerSidType(AppContainerSid, &AppContainerSidType);
      if ( appended >= 0 )
      {
        if ( AppContainerSidType == ParentAppContainerSidType )
        {
          appended = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSid, 1u);
          if ( appended >= 0 )
          {
            goto LABEL_9;
          }
        }
        else
        {
          AppContainerParent = RtlGetAppContainerParent(AppContainerSid, &AppContainerSidParent);
          v7 = AppContainerSidParent;
          appended = AppContainerParent;
          if ( AppContainerParent >= 0 )
          {
            appended = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSidParent, 1u);
            if ( appended >= 0 )
            {
              v47 = AppContainerSid[13];
              v46 = AppContainerSid[12];
              v45 = AppContainerSid[11];
              v40 = AppContainerSid[10];
              Buffer = UnicodeString.Buffer;
              LODWORD(ReturnLength) = v40;
              appended = RtlStringCchPrintfW(
                           v65,
                           0x104uLL,
                           L"%s\\%u-%u-%u-%u",
                           UnicodeString.Buffer,
                           ReturnLength,
                           v45,
                           v46,
                           v47);
              if ( appended >= 0 )
              {
                if ( Buffer )
                {
                  RtlpSysVolFree(Buffer);
                }
                *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
                UnicodeString.Buffer = v65;
                v42 = 2 * wcslen(v65);
                v48 = 0;
                if ( v42 >= 0xFFFE )
                {
                  LOWORD(v42) = -4;
                }
                UnicodeString.Length = v42;
                UnicodeString.MaximumLength = v42 + 2;
                goto LABEL_9;
              }
            }
          }
        }
      }
      v9 = 1;
LABEL_47:
      if ( v59.Buffer )
      {
        RtlpSysVolFree(v59.Buffer);
      }
      if ( appended >= 0 )
      {
        goto LABEL_51;
      }
      goto LABEL_50;
    }
    appended = NtQueryInformationToken(TokenHandle, TokenUser, Sid, 0x58u, &v50);
    if ( appended >= 0 )
    {
      appended = RtlConvertSidToUnicodeString(&v59, Sid[0], 1u);
      if ( appended < 0 )
      {
        goto LABEL_47;
      }
      goto LABEL_7;
    }
  }
LABEL_50:
  RtlFreeAnsiString(a4);
LABEL_51:
  if ( v9 && UnicodeString.Buffer )
  {
    RtlpSysVolFree(UnicodeString.Buffer);
  }
  if ( v7 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  return (unsigned int)appended;
}
