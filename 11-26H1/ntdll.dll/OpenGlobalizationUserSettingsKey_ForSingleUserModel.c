/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForSingleUserModel
 * Callers:
 *     OpenGlobalizationUserSettingsKey
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadPreferredUILanguages
 * Callees:
 *     IdnaMemAlloc
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlpSysVolFree
 *     wcslen
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForSingleUserModel(ACCESS_MASK DesiredAccess, PHANDLE KeyHandle)
{
  size_t v4; // rax
  NTSTATUS v5; // edi
  size_t v6; // rax
  NTSTATUS v7; // eax
  _DWORD *v8; // r15
  size_t v9; // rax
  unsigned __int64 v10; // rsi
  HANDLE v11; // rax
  unsigned __int64 v13; // rdi
  size_t v14; // rax
  HANDLE v15; // [rsp+30h] [rbp-49h] BYREF
  __int64 v16; // [rsp+38h] [rbp-41h] BYREF
  void *Src; // [rsp+40h] [rbp-39h]
  __int64 v18; // [rsp+48h] [rbp-31h] BYREF
  void *v19; // [rsp+50h] [rbp-29h]
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-11h] BYREF
  ULONG ResultLength; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE KeyHandlea; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !dword_1801C8344 )
  {
    KeyHandlea = 0LL;
    v19 = (void *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CommonGlobUserSettings\\";
    v18 = 0LL;
    v4 = 2 * wcslen(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CommonGlobUserSettings\\");
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( v4 >= 0xFFFE )
    {
      LOWORD(v4) = -4;
    }
    LOWORD(v18) = v4;
    WORD1(v18) = v4 + 2;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v18;
    v5 = NtOpenKey(&KeyHandlea, DesiredAccess, &ObjectAttributes);
    if ( v5 < 0 )
    {
      goto LABEL_24;
    }
    ResultLength = 0;
    ValueName.Buffer = (wchar_t *)L"RedirectedKey";
    *(_QWORD *)&ValueName.Length = 0LL;
    v6 = 2 * wcslen(L"RedirectedKey");
    if ( v6 >= 0xFFFE )
    {
      LOWORD(v6) = -4;
    }
    ValueName.Length = v6;
    ValueName.MaximumLength = v6 + 2;
    v7 = NtQueryValueKey(KeyHandlea, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( !ResultLength || v7 != STATUS_BUFFER_TOO_SMALL && v7 != STATUS_BUFFER_OVERFLOW )
    {
      if ( (unsigned __int16)v18 <= 0xAAu )
      {
        v13 = (unsigned __int16)v18;
        memmove(word_1801C4300, v19, (unsigned __int16)v18);
        if ( v13 + 2 <= 0xAA )
        {
          word_1801C4300[v13 >> 1] = 0;
        }
        dword_1801C8344 = 1;
      }
      v5 = 0;
      *KeyHandle = KeyHandlea;
      KeyHandlea = 0LL;
      goto LABEL_24;
    }
    v8 = IdnaMemAlloc(ResultLength);
    if ( !v8 )
    {
      v5 = STATUS_NO_MEMORY;
LABEL_24:
      if ( KeyHandlea )
      {
        NtClose(KeyHandlea);
      }
      return (unsigned int)v5;
    }
    v5 = NtQueryValueKey(KeyHandlea, &ValueName, KeyValuePartialInformation, v8, ResultLength, &ResultLength);
    if ( v5 >= 0 )
    {
      if ( v8[1] == 1 )
      {
        v15 = 0LL;
        v16 = 0LL;
        Src = v8 + 3;
        if ( v8 != (_DWORD *)-12LL )
        {
          v9 = 2 * wcslen((const wchar_t *)v8 + 6);
          if ( v9 >= 0xFFFE )
          {
            LOWORD(v9) = -4;
          }
          LOWORD(v16) = v9;
          WORD1(v16) = v9 + 2;
        }
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v16;
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v5 = NtOpenKey(&v15, DesiredAccess, &ObjectAttributes);
        if ( v5 < 0 )
        {
          goto LABEL_23;
        }
        if ( (unsigned __int16)v16 <= 0xAAu )
        {
          v10 = (unsigned __int16)v16;
          memmove(word_1801C4300, Src, (unsigned __int16)v16);
          if ( v10 + 2 <= 0xAA )
          {
            word_1801C4300[v10 >> 1] = 0;
          }
          dword_1801C8344 = 1;
        }
        v11 = v15;
      }
      else
      {
        v11 = KeyHandlea;
        KeyHandlea = 0LL;
      }
      *KeyHandle = v11;
    }
LABEL_23:
    RtlpSysVolFree(v8);
    goto LABEL_24;
  }
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = word_1801C4300;
  v14 = 2 * wcslen(word_1801C4300);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v14 >= 0xFFFE )
  {
    LOWORD(v14) = -4;
  }
  ValueName.Length = v14;
  ValueName.MaximumLength = v14 + 2;
  ObjectAttributes.ObjectName = &ValueName;
  return (unsigned int)NtOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
}
