/*
 * XREFs of ExpSetPendingUILanguage
 * Callers:
 *     NtSetDefaultUILanguage
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     DbgPrintEx
 *     DownLevelLangIDToLanguageName
 *     memmove
 *     memset_0
 *     NtQueryInstallUILanguage
 *     OpenGlobalizationUserSettingsKey
 *     RtlInitUnicodeString
 *     RtlWriteULongToUser
 *     ZwClose
 *     ZwCreateKey
 *     ZwDeleteKey
 *     ZwDeleteValueKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

NTSTATUS ExpSetPendingUILanguage()
{
  __int64 v0; // rdx
  int v1; // ecx
  NTSTATUS result; // eax
  char v3; // r15
  char v4; // r12
  NTSTATUS v5; // ebx
  ULONG v6; // edi
  struct _KTHREAD *CurrentThread; // rcx
  _DWORD *Teb; // rcx
  NTSTATUS InstallUILanguage; // ebx
  ULONG v10; // eax
  ULONG v11; // ebx
  NTSTATUS v12; // edi
  unsigned int v13; // r14d
  HANDLE v14; // rcx
  LANGID InstallUILanguageId[2]; // [rsp+40h] [rbp-4A8h] BYREF
  ULONG ResultLength; // [rsp+44h] [rbp-4A4h] BYREF
  HANDLE v17; // [rsp+48h] [rbp-4A0h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-498h] BYREF
  HANDLE v19; // [rsp+58h] [rbp-490h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-488h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-458h] BYREF
  UNICODE_STRING ValueName; // [rsp+A0h] [rbp-448h] BYREF
  HANDLE v23; // [rsp+B0h] [rbp-438h] BYREF
  HANDLE v24; // [rsp+B8h] [rbp-430h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp-428h] BYREF
  UNICODE_STRING v26; // [rsp+D0h] [rbp-418h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+E0h] [rbp-408h] BYREF
  int v28; // [rsp+E4h] [rbp-404h]
  ULONG DataSize; // [rsp+E8h] [rbp-400h]
  WCHAR Data[122]; // [rsp+ECh] [rbp-3FCh] BYREF
  WCHAR SourceString[88]; // [rsp+1E0h] [rbp-308h] BYREF
  _BYTE v32[4]; // [rsp+290h] [rbp-258h] BYREF
  int v33; // [rsp+294h] [rbp-254h]
  ULONG v34[2]; // [rsp+298h] [rbp-250h] BYREF
  unsigned int Size; // [rsp+2A0h] [rbp-248h]
  size_t Size_4; // [rsp+2A4h] [rbp-244h] BYREF

  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  ValueName = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  Handle = 0LL;
  memset_0(SourceString, 0, 0xAAuLL);
  ResultLength = 0;
  KeyHandle = 0LL;
  v24 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  result = OpenGlobalizationUserSettingsKey(v1, v0, &v23);
  if ( result < 0 )
  {
    return result;
  }
  v3 = 1;
  v4 = 0;
  RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v23;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
  *(_DWORD *)InstallUILanguageId = v5;
  if ( v5 < 0 )
  {
    goto LABEL_10;
  }
  RtlInitUnicodeString(&ValueName, L"PreferredUILanguagesPending");
  if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength) >= 0
    && DataSize >= 4
    && v28 == 7 )
  {
    RtlInitUnicodeString(&ValueName, L"PreferredUILanguages");
    if ( ZwSetValueKey(KeyHandle, &ValueName, 0, 7u, Data, DataSize) >= 0 )
    {
      v4 = 1;
      if ( DataSize + 12 < 0x100 )
      {
        Data[((unsigned __int64)DataSize >> 1) - 1] = 0;
        RtlInitUnicodeString(&ValueName, L"PreferredUILanguagesPending");
        ZwDeleteValueKey(KeyHandle, &ValueName);
        RtlInitUnicodeString(&v26, Data);
        RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\LanguageConfigurationPending");
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = v23;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&v24, 0x40000000u, &ObjectAttributes) >= 0
          && ZwQueryValueKey(v24, &v26, KeyValuePartialInformation, v32, 0x210u, &ResultLength) >= 0
          && v33 == 7 )
        {
          RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\LanguageConfiguration");
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = v23;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
          ObjectAttributes.ObjectName = &DestinationString;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwCreateKey(&Handle, 0x40000000u, &ObjectAttributes, 0, 0LL, 0, 0LL) >= 0 )
          {
            if ( ZwSetValueKey(Handle, &v26, 0, 7u, &v34[1], v34[0]) >= 0 )
            {
              ZwDeleteValueKey(v24, &v26);
            }
            ZwClose(Handle);
          }
        }
      }
    }
  }
  RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\MuiCached");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v23;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ZwOpenKey(&v17, 0x40000000u, &ObjectAttributes);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&Handle, 0x80000000, &ObjectAttributes) < 0 )
  {
    if ( v17 )
    {
      RtlInitUnicodeString(&ValueName, L"MachinePreferredUILanguages");
      ZwDeleteValueKey(v17, &ValueName);
    }
LABEL_7:
    RtlInitUnicodeString(&DestinationString, L"MachineLanguageConfiguration");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v17;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&v19, 0x40000000u, &ObjectAttributes) >= 0 )
    {
      v11 = 0;
      do
      {
        memset_0(KeyValueInformation, 0, 0x100uLL);
        v12 = ZwEnumerateValueKey(v19, v11, KeyValueBasicInformation, KeyValueInformation, 0xFEu, &ResultLength);
        if ( v12 >= 0 )
        {
          RtlInitUnicodeString(&ValueName, Data);
          if ( ZwDeleteValueKey(v19, &ValueName) < 0 )
          {
            DbgPrint("*** MUI: Failed to delete value %S from MachineLanguageConfiguration!\n", Data);
            ++v11;
          }
        }
      }
      while ( v12 >= 0 );
    }
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings\\LanguageConfiguration");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&Handle, 0x80000000, &ObjectAttributes) >= 0 )
    {
      v6 = 0;
      do
      {
        memset_0(v32, 0, 0x210uLL);
        v5 = ZwEnumerateValueKey(Handle, v6, KeyValueFullInformation, v32, 0x20Eu, &ResultLength);
        *(_DWORD *)InstallUILanguageId = v5;
        if ( v5 >= 0 )
        {
          v13 = Size;
          if ( (unsigned __int64)Size + 24 <= 0x210 && v34[0] + v34[1] <= 0x210 && v33 == 7 && Size < 0xAA )
          {
            memset_0(SourceString, 0, 0xAAuLL);
            memmove(SourceString, &Size_4, v13);
            RtlInitUnicodeString(&ValueName, SourceString);
            v14 = v19;
            if ( !v19 )
            {
              RtlInitUnicodeString(&DestinationString, L"MachineLanguageConfiguration");
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = v17;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
              ObjectAttributes.ObjectName = &DestinationString;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v5 = ZwCreateKey(&v19, 0x40000000u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
              *(_DWORD *)InstallUILanguageId = v5;
              if ( v5 < 0 )
              {
                goto LABEL_10;
              }
              v3 = 0;
              v14 = v19;
            }
            v5 = ZwSetValueKey(v14, &ValueName, 0, 7u, &v32[v34[0]], v34[1]);
            *(_DWORD *)InstallUILanguageId = v5;
            if ( v5 < 0 )
            {
              DbgPrint("*** MUI: Can't copy language name for LanguageConfig item %S\n", SourceString);
              v5 = 0;
              *(_DWORD *)InstallUILanguageId = 0;
            }
          }
          else
          {
            DbgPrint("*** MUI: Can't copy language name for LanguageConfig item %u\n", v6);
          }
        }
        ++v6;
      }
      while ( v5 >= 0 );
      ZwClose(Handle);
    }
    else
    {
      v5 = 0;
      *(_DWORD *)InstallUILanguageId = 0;
    }
    goto LABEL_10;
  }
  RtlInitUnicodeString(&ValueName, L"PreferredUILanguages");
  if ( ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x100u, &ResultLength) < 0
    || DataSize < 4
    || v28 != 7 )
  {
    InstallUILanguageId[0] = 0;
    DataSize = 0;
    InstallUILanguage = NtQueryInstallUILanguage(InstallUILanguageId);
    if ( InstallUILanguage >= 0 )
    {
      v10 = DownLevelLangIDToLanguageName(InstallUILanguageId[0], Data, 128, 0);
      DataSize = v10;
      if ( !v10 )
      {
        InstallUILanguage = STATUS_UNSUCCESSFUL;
        goto LABEL_61;
      }
      DataSize = 2 * v10;
    }
    if ( InstallUILanguage >= 0 )
    {
      goto LABEL_28;
    }
LABEL_61:
    DbgPrintEx(0xFFFFFFFF, 0, "sysinfo: Can't set MachinePreferredUILanguages due to error %d\n", InstallUILanguage);
    if ( v17 )
    {
      ZwDeleteValueKey(v17, &ValueName);
    }
    goto LABEL_31;
  }
LABEL_28:
  if ( v17 )
  {
    goto LABEL_29;
  }
  RtlInitUnicodeString(&DestinationString, L"Control Panel\\Desktop\\MuiCached");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v23;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreateKey(&v17, 0x40000000u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
  *(_DWORD *)InstallUILanguageId = v5;
  if ( v5 >= 0 )
  {
LABEL_29:
    RtlInitUnicodeString(&ValueName, L"MachinePreferredUILanguages");
    if ( ZwSetValueKey(v17, &ValueName, 0, 7u, Data, DataSize) < 0 )
    {
      DbgPrintEx(0xFFFFFFFF, 0, "sysinfo: Can't set MachinePreferredUILanguages\n");
    }
LABEL_31:
    ZwClose(Handle);
    goto LABEL_7;
  }
LABEL_10:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v24 )
  {
    if ( ZwEnumerateValueKey(v24, 0, KeyValueBasicInformation, 0LL, 0, &ResultLength) == STATUS_NO_MORE_ENTRIES )
    {
      ZwDeleteKey(v24);
    }
    ZwClose(v24);
  }
  if ( v17 )
  {
    if ( !v19
      || v3 && ZwEnumerateValueKey(v19, 0, KeyValueBasicInformation, 0LL, 0, &ResultLength) == STATUS_NO_MORE_ENTRIES )
    {
      if ( v19 )
      {
        ZwDeleteKey(v19);
      }
      if ( ZwEnumerateValueKey(v17, 0, KeyValueBasicInformation, 0LL, 0, &ResultLength) == STATUS_NO_MORE_ENTRIES )
      {
        ZwDeleteKey(v17);
      }
    }
    ZwClose(v17);
  }
  if ( v19 )
  {
    ZwClose(v19);
  }
  if ( v23 )
  {
    ZwClose(v23);
  }
  if ( v4 == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
    {
      Teb = 0LL;
    }
    else
    {
      Teb = CurrentThread->Teb;
    }
    if ( Teb )
    {
      RtlWriteULongToUser(Teb + 1530, 0);
    }
  }
  return v5;
}
