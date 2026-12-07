/*
 * XREFs of SmpCreateDynamicEnvironmentVariables
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpLogFailure
 *     SmpLogFailureString
 */

__int64 __fastcall SmpCreateDynamicEnvironmentVariables(HANDLE KeyHandle)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  int v4; // r8d
  int v5; // edx
  NTSTATUS v6; // eax
  PWCH Buffer; // r8
  int v8; // edx
  int v9; // r9d
  __int64 *v10; // rcx
  ULONG DataSize; // eax
  __int64 v12; // rdi
  __int64 v13; // rax
  NTSTATUS v14; // ebx
  __int64 v15; // rax
  NTSTATUS v16; // eax
  __int64 v17; // rax
  unsigned __int16 v18; // dx
  wchar_t *v19; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v24; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v27; // [rsp+78h] [rbp-88h]
  _UNICODE_STRING v28; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING v29; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v30; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v31; // [rsp+B0h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  __int64 SystemInformation; // [rsp+100h] [rbp+0h] BYREF
  int v34; // [rsp+108h] [rbp+8h]
  __int64 v35; // [rsp+110h] [rbp+10h] BYREF
  __int64 v36; // [rsp+118h] [rbp+18h] BYREF
  __int64 v37; // [rsp+120h] [rbp+20h] BYREF
  int v38; // [rsp+128h] [rbp+28h]
  __int64 v39; // [rsp+130h] [rbp+30h] BYREF
  int v40; // [rsp+138h] [rbp+38h]
  _BYTE Data[22]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v42; // [rsp+158h] [rbp+58h] BYREF
  wchar_t pszDest[6]; // [rsp+170h] [rbp+70h] BYREF
  wchar_t v44[250]; // [rsp+17Ch] [rbp+7Ch] BYREF
  _BYTE KeyValueInformation[12]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v46[500]; // [rsp+37Ch] [rbp+27Ch] BYREF

  *(_QWORD *)&ValueName.Length = 393220LL;
  SystemInformation = 0LL;
  v34 = 0;
  v36 = 0x3600380078LL;
  v40 = *(_DWORD *)L"4";
  memset(&ObjectAttributes, 0, 44);
  v35 = 0x4D00520041LL;
  v38 = *(_DWORD *)L"4";
  ValueName.Buffer = L"OS";
  v27 = L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0";
  v24.Buffer = L"PROCESSOR_ARCHITECTURE";
  v25.Buffer = L"PROCESSOR_LEVEL";
  v29.Buffer = L"PROCESSOR_IDENTIFIER";
  v30.Buffer = L"PROCESSOR_REVISION";
  *(_OWORD *)Data = *(_OWORD *)L"Windows_NT";
  v28.Buffer = L"Identifier";
  v39 = *(_QWORD *)L"AMD64";
  v37 = *(_QWORD *)L"ARM64";
  v31.Buffer = L"VendorIdentifier";
  ResultLength = 0;
  KeyHandlea = 0LL;
  *(_QWORD *)&Data[14] = *(_QWORD *)L"_NT";
  v42 = *(_OWORD *)L"Unknown";
  v26 = 8519808LL;
  *(_QWORD *)&v24.Length = 3014700LL;
  *(_QWORD *)&v25.Length = 2097182LL;
  *(_QWORD *)&v29.Length = 2752552LL;
  *(_QWORD *)&v30.Length = 2490404LL;
  *(_QWORD *)&v28.Length = 1441812LL;
  *(_QWORD *)&v31.Length = 2228256LL;
  v2 = NtQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = v2;
    v5 = 3359;
LABEL_33:
    SmpLogFailure("SmpCreateDynamicEnvironmentVariables", v5, v4);
    return (unsigned int)v3;
  }
  v6 = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, Data, 0x16u);
  v3 = v6;
  if ( v6 >= 0 )
  {
    if ( (_WORD)SystemInformation )
    {
      if ( (unsigned __int16)SystemInformation != 5 )
      {
        if ( (unsigned __int16)SystemInformation == 9 )
        {
          v10 = &v39;
        }
        else
        {
          if ( (unsigned __int16)SystemInformation != 12 )
          {
            v10 = (__int64 *)&v42;
            DataSize = 16;
            goto LABEL_18;
          }
          v10 = &v37;
        }
        DataSize = 12;
LABEL_18:
        ResultLength = DataSize;
        v6 = NtSetValueKey(KeyHandle, &v24, 0, 1u, v10, DataSize);
        v3 = v6;
        if ( v6 < 0 )
        {
          Buffer = v24.Buffer;
          v8 = 3417;
          goto LABEL_5;
        }
        RtlStringCbPrintfW(pszDest, 0x200uLL, L"%u", WORD1(SystemInformation));
        v12 = -1LL;
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( pszDest[v13] );
        v6 = NtSetValueKey(KeyHandle, &v25, 0, 1u, pszDest, 2 * v13 + 2);
        v3 = v6;
        if ( v6 < 0 )
        {
          Buffer = v25.Buffer;
          v8 = 3454;
          goto LABEL_5;
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v26;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v6 = NtOpenKey(&KeyHandlea, KEY_READ, &ObjectAttributes);
        v3 = v6;
        if ( v6 < 0 )
        {
          Buffer = (PWCH)v27;
          v8 = 3474;
          goto LABEL_5;
        }
        v3 = NtQueryValueKey(KeyHandlea, &v28, KeyValuePartialInformation, pszDest, 0x200u, &ResultLength);
        if ( v3 < 0 )
        {
          NtClose(KeyHandlea);
          Buffer = v28.Buffer;
          v9 = v3;
          v8 = 3493;
          goto LABEL_6;
        }
        v14 = NtQueryValueKey(KeyHandlea, &v31, KeyValuePartialInformation, KeyValueInformation, 0x200u, &ResultLength);
        NtClose(KeyHandlea);
        if ( v14 >= 0 )
        {
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( v44[v15] );
          v16 = RtlStringCbPrintfW(&v44[v15], 500 - 2 * v15, L", %ws", v46);
          v3 = v16;
          if ( v16 < 0 )
          {
            v4 = v16;
            v5 = 3536;
            goto LABEL_33;
          }
        }
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( v44[v17] );
        v6 = NtSetValueKey(KeyHandle, &v29, 0, 1u, v44, 2 * v17 + 2);
        v3 = v6;
        if ( v6 < 0 )
        {
          Buffer = v29.Buffer;
          v8 = 3552;
          goto LABEL_5;
        }
        if ( (_WORD)SystemInformation )
        {
          if ( (unsigned __int16)SystemInformation != 5
            && (unsigned __int16)SystemInformation != 9
            && (unsigned __int16)SystemInformation != 12 )
          {
            RtlStringCbPrintfW(pszDest, 0x200uLL, L"%u", WORD2(SystemInformation));
            goto LABEL_46;
          }
        }
        else if ( BYTE5(SystemInformation) == 0xFF )
        {
          RtlStringCbPrintfW(pszDest, 0x200uLL, L"%02x", BYTE4(SystemInformation));
          _wcsupr_s(pszDest, 0x100uLL);
          goto LABEL_46;
        }
        RtlStringCbPrintfW(pszDest, 0x200uLL, L"%04x", WORD2(SystemInformation));
        do
        {
LABEL_46:
          ++v12;
        }
        while ( pszDest[v12] );
        v6 = NtSetValueKey(KeyHandle, &v30, 0, 1u, pszDest, 2 * v12 + 2);
        v3 = v6;
        if ( v6 < 0 )
        {
          Buffer = v30.Buffer;
          v8 = 3628;
          goto LABEL_5;
        }
        if ( SmpSafeBootOption == -1 )
        {
          return 0;
        }
        v18 = 18;
        if ( SmpSafeBootOption != 1 )
        {
          if ( SmpSafeBootOption == 2 )
          {
            v19 = L"NETWORK";
LABEL_56:
            v18 = 16;
LABEL_57:
            v6 = NtSetValueKey(KeyHandle, (PUNICODE_STRING)&SmpSafeBootEnvironmentValue, 0, 1u, v19, v18);
            v3 = v6;
            if ( v6 < 0 )
            {
              Buffer = L"SAFEBOOT_OPTION";
              v8 = 3669;
              goto LABEL_5;
            }
            return 0;
          }
          if ( SmpSafeBootOption == 3 )
          {
            v19 = L"DSREPAIR";
            goto LABEL_57;
          }
        }
        v19 = L"MINIMAL";
        goto LABEL_56;
      }
      v10 = &v35;
    }
    else
    {
      v10 = &v36;
    }
    DataSize = 8;
    goto LABEL_18;
  }
  Buffer = ValueName.Buffer;
  v8 = 3374;
LABEL_5:
  v9 = v6;
LABEL_6:
  SmpLogFailureString("SmpCreateDynamicEnvironmentVariables", v8, Buffer, v9);
  return (unsigned int)v3;
}
