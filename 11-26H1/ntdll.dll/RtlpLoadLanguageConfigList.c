/*
 * XREFs of RtlpLoadLanguageConfigList
 * Callers:
 *     InitializeTEBUserLangList
 *     RtlpInitializeUserList
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     GetGlobalizationUserModelType
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlOpenCurrentUser
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegCreateLanguageConfigList
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpPopulateLanguageConfigList
 *     wcslen
 */

__int64 __fastcall RtlpLoadLanguageConfigList(ULONG Flags, void **a2, __int64 a3)
{
  int v3; // ebx
  void *v7; // r15
  size_t v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // ebx
  HANDLE v14; // r12
  size_t v15; // rax
  _DWORD *Heap_0; // r13
  NTSTATUS v17; // r12d
  char v18; // al
  size_t v19; // rax
  size_t v20; // rax
  NTSTATUS v21; // eax
  void *v23; // rcx
  _WORD *LanguageConfigList; // rax
  size_t v25; // rax
  size_t v26; // rax
  NTSTATUS v27; // eax
  unsigned int v28; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-59h] BYREF
  __int128 v30; // [rsp+38h] [rbp-51h] BYREF
  HANDLE CurrentUserKey; // [rsp+48h] [rbp-41h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-31h] BYREF
  int v34; // [rsp+88h] [rbp-1h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+7h] BYREF
  UNICODE_STRING ValueName; // [rsp+98h] [rbp+Fh] BYREF
  char v37; // [rsp+F8h] [rbp+6Fh] BYREF
  __int16 v38; // [rsp+108h] [rbp+7Fh] BYREF

  v3 = 0;
  v37 = 0;
  v38 = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  CurrentUserKey = 0LL;
  v30 = 0LL;
  if ( !a2 || !a3 )
  {
    v7 = 0LL;
    v3 = -1073741811;
LABEL_47:
    if ( a2 )
    {
      v23 = *a2;
      if ( *a2 != v7 )
      {
        if ( v23 )
        {
          RtlpMuiRegFreeLanguageConfigList(v23);
        }
        *a2 = v7;
      }
    }
    return (unsigned int)v3;
  }
  v7 = *a2;
  *((_QWORD *)&v30 + 1) = L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings";
  v8 = 2 * wcslen(L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  if ( v8 >= 0xFFFE )
  {
    LOWORD(v8) = -4;
  }
  LOWORD(v30) = v8;
  WORD1(v30) = v8 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v30;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v3 = RtlpLoadPolicyLanguageSpec(KeyHandle, a3, &v37, &v38);
    if ( v3 >= 0 )
    {
      goto LABEL_37;
    }
    if ( Flags != 8 )
    {
      goto LABEL_23;
    }
    v13 = -1;
    v14 = KeyHandle;
    v34 = -1;
    if ( !KeyHandle )
    {
      goto LABEL_23;
    }
    *(_QWORD *)&ValueName.Length = 0LL;
    ValueName.Buffer = (wchar_t *)L"MachineUILock";
    v15 = 2 * wcslen(L"MachineUILock");
    ResultLength = 0;
    if ( v15 >= 0xFFFE )
    {
      LOWORD(v15) = -4;
    }
    ValueName.Length = v15;
    ValueName.MaximumLength = v15 + 2;
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, Flags, 0x10uLL);
    if ( !Heap_0 )
    {
      goto LABEL_23;
    }
    v17 = NtQueryValueKey(v14, &ValueName, KeyValuePartialInformation, Heap_0, 0x10u, &ResultLength);
    if ( v17 >= 0 )
    {
      v28 = Heap_0[2];
      if ( v28 > 4 )
      {
        v17 = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        memmove(&v34, Heap_0 + 3, v28);
        v13 = v34;
      }
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    if ( v17 >= 0 )
    {
      if ( v13 == 1 )
      {
        v18 = 1;
LABEL_20:
        if ( !v17 && v18 == 1 )
        {
          Flags = 4;
        }
        goto LABEL_23;
      }
      if ( v13 )
      {
LABEL_23:
        NtClose(KeyHandle);
        v3 = 0;
        KeyHandle = 0LL;
        goto LABEL_6;
      }
    }
    v18 = 0;
    goto LABEL_20;
  }
LABEL_6:
  v9 = GetGlobalizationUserModelType() - 1;
  if ( !v9 )
  {
    v12 = RtlOpenCurrentUser(0x2000000u, &CurrentUserKey);
LABEL_25:
    if ( v12 >= 0 )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  v11 = v9 - 1;
  if ( !v11 )
  {
    v12 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &CurrentUserKey);
    goto LABEL_25;
  }
  if ( v11 == 1 )
  {
    ResultLength = 0;
    v12 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, v10, &CurrentUserKey, &ResultLength);
    goto LABEL_25;
  }
LABEL_26:
  CurrentUserKey = 0LL;
LABEL_27:
  if ( Flags == 8 )
  {
    if ( CurrentUserKey )
    {
      *(_QWORD *)&v30 = 0LL;
      *((_QWORD *)&v30 + 1) = L"Software\\Policies\\Microsoft\\Control Panel\\Desktop";
      v19 = 2 * wcslen(L"Software\\Policies\\Microsoft\\Control Panel\\Desktop");
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
      Handle = 0LL;
      if ( v19 >= 0xFFFE )
      {
        LOWORD(v19) = -4;
      }
      LOWORD(v30) = v19;
      WORD1(v30) = v19 + 2;
      ObjectAttributes.RootDirectory = CurrentUserKey;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v30;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenKey(&Handle, KEY_READ, &ObjectAttributes) < 0
        || (v3 = RtlpLoadPolicyLanguageSpec(Handle, a3, &v37, &v38), v3 < 0) )
      {
        *(_QWORD *)&v30 = 0LL;
        *((_QWORD *)&v30 + 1) = L"Control Panel\\Desktop\\LanguageConfiguration";
        v20 = 2 * wcslen(L"Control Panel\\Desktop\\LanguageConfiguration");
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
        KeyHandle = 0LL;
        if ( v20 >= 0xFFFE )
        {
          LOWORD(v20) = -4;
        }
        LOWORD(v30) = v20;
        WORD1(v30) = v20 + 2;
        ObjectAttributes.RootDirectory = CurrentUserKey;
        ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v30;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v21 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
        v3 = v21;
        if ( v21 >= 0 )
        {
LABEL_36:
          v3 = RtlpPopulateLanguageConfigList(KeyHandle, a2, a3);
          goto LABEL_37;
        }
        if ( v21 == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          v3 = 0;
        }
      }
    }
  }
  else
  {
    if ( Flags != 4 )
    {
      goto LABEL_36;
    }
    if ( CurrentUserKey )
    {
      *(_QWORD *)&v30 = 0LL;
      *((_QWORD *)&v30 + 1) = L"Control Panel\\Desktop\\MuiCached\\MachineLanguageConfiguration";
      v25 = 2 * wcslen(L"Control Panel\\Desktop\\MuiCached\\MachineLanguageConfiguration");
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
      KeyHandle = 0LL;
      if ( v25 >= 0xFFFE )
      {
        LOWORD(v25) = -4;
      }
      LOWORD(v30) = v25;
      WORD1(v30) = v25 + 2;
      ObjectAttributes.RootDirectory = CurrentUserKey;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v30;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
      {
        goto LABEL_36;
      }
    }
    *(_QWORD *)&v30 = 0LL;
    *((_QWORD *)&v30 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings\\LanguageConfiguration";
    v26 = 2 * wcslen(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings\\LanguageConfiguration");
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    KeyHandle = 0LL;
    if ( v26 >= 0xFFFE )
    {
      LOWORD(v26) = -4;
    }
    ObjectAttributes.RootDirectory = 0LL;
    LOWORD(v30) = v26;
    WORD1(v30) = v26 + 2;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v30;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v27 = NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    v3 = v27;
    if ( v27 >= 0 )
    {
      goto LABEL_36;
    }
    if ( v27 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v3 = 0;
    }
  }
LABEL_37:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( CurrentUserKey )
  {
    NtClose(CurrentUserKey);
  }
  if ( v3 < 0 )
  {
    goto LABEL_47;
  }
  if ( *a2 )
  {
    return (unsigned int)v3;
  }
  LanguageConfigList = RtlpMuiRegCreateLanguageConfigList(1);
  *a2 = LanguageConfigList;
  if ( LanguageConfigList )
  {
    return (unsigned int)v3;
  }
  *a2 = v7;
  return 3221225495LL;
}
