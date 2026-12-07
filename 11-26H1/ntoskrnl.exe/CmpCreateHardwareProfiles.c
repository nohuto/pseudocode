/*
 * XREFs of CmpCreateHardwareProfiles
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     __security_check_cookie
 *     CmDeleteKeyRecursive
 *     CmpAddAliasEntry
 *     CmpAddDockingInfo
 *     CmpCloneHwProfile
 *     CmpOpenDevicesControlSet
 *     CmSetAcpiHwProfile
 *     RtlEqualUnicodeString
 *     RtlUnicodeStringPrintf
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall CmpCreateHardwareProfiles(__int64 a1)
{
  int v2; // eax
  HANDLE v3; // rsi
  int v4; // ebx
  NTSTATUS v5; // eax
  __int64 v6; // r15
  char v7; // di
  __int16 v8; // dx
  _WORD *v9; // r12
  __int64 v10; // r8
  ULONG Class; // [rsp+20h] [rbp-E0h]
  unsigned int Data; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v16; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp-68h] BYREF
  HANDLE v20; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE v22; // [rsp+B0h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE v24; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING String1; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v26; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD KeyValueInformation[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v28[256]; // [rsp+160h] [rbp+60h] BYREF
  int v29[64]; // [rsp+260h] [rbp+160h] BYREF

  Handle = 0LL;
  ResultLength = 0;
  Disposition = 0;
  v26 = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v20 = 0LL;
  String1 = 0LL;
  v22 = 0LL;
  DestinationString = 0LL;
  v16 = 0LL;
  Data = 0;
  v2 = CmpOpenDevicesControlSet(a1, &v26, &String1);
  v3 = v26;
  v4 = v2;
  if ( v2 >= 0 )
  {
    ObjectAttributes.RootDirectory = v26;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"$&";
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    v4 = v5;
    if ( v5 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( !CmStateSeparationEnabled )
      {
        goto LABEL_44;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpControlString;
      ObjectAttributes.RootDirectory = v3;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( v4 < 0 )
      {
        goto LABEL_44;
      }
      ZwClose(Handle);
      Handle = 0LL;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)L"$&";
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = v3;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwCreateKey(&KeyHandle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( v4 < 0 )
      {
        goto LABEL_44;
      }
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)L"\"$";
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( v4 < 0 )
      {
        goto LABEL_44;
      }
      Data = 0;
      *(_QWORD *)&DestinationString.Length = 0x1000000LL;
      DestinationString.Buffer = (wchar_t *)v28;
      RtlUnicodeStringPrintf(&DestinationString, L"%04d", 0LL);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwCreateKey(&v20, KEY_READ, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      ZwClose(Handle);
      Handle = 0LL;
      if ( v4 < 0 )
      {
        goto LABEL_44;
      }
      ZwClose(v20);
      v20 = 0LL;
      v4 = ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentConfigString, 0, 4u, &Data, 4u);
      if ( v4 < 0 )
      {
        goto LABEL_44;
      }
    }
    else
    {
      if ( v5 < 0 )
      {
        goto LABEL_44;
      }
      v4 = ZwQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&CmpCurrentConfigString,
             KeyValueFullInformation,
             KeyValueInformation,
             0x80u,
             &ResultLength);
      if ( v4 < 0 || KeyValueInformation[1] != 4 )
      {
        goto LABEL_44;
      }
      Data = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"\"$";
    ObjectAttributes.RootDirectory = v3;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = ZwOpenKey(&v22, KEY_READ, &ObjectAttributes);
    if ( v4 == -1073741772 )
    {
      if ( !CmStateSeparationEnabled )
      {
        goto LABEL_44;
      }
      v4 = ZwCreateKey(&v22, KEY_READ, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    }
    if ( v4 >= 0 )
    {
      *(_QWORD *)&DestinationString.Length = 0x1000000LL;
      DestinationString.Buffer = (wchar_t *)v28;
      RtlUnicodeStringPrintf(&DestinationString, L"%04d", Data);
      ObjectAttributes.RootDirectory = v22;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v4 = ZwOpenKey(&v20, 0x2001Fu, &ObjectAttributes);
      if ( v4 == -1073741772 )
      {
        if ( !CmStateSeparationEnabled )
        {
          goto LABEL_44;
        }
        v4 = ZwCreateKey(&v20, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      }
      if ( v4 >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 240);
        v7 = 0;
        v8 = *(_WORD *)(v6 + 8);
        v9 = (_WORD *)(v6 + 4);
        if ( v8 == 3 )
        {
          LOBYTE(v8) = 1;
          *(_WORD *)(v6 + 8) = 1;
        }
        if ( *v9 == 1 )
        {
          goto LABEL_30;
        }
        if ( *v9 == 2 )
        {
LABEL_31:
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpStrCurrentDockInfoString;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwCreateKey(&v16, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition) >= 0 )
          {
            CmpAddDockingInfo(v16, v6 + 4);
            ZwClose(v16);
            v16 = 0LL;
          }
          if ( *(_WORD *)(v6 + 8) == 1 )
          {
            v7 = 1;
          }
          goto LABEL_35;
        }
        if ( *v9 != 3 )
        {
LABEL_35:
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = v3;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)L"24";
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(&v16, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
          {
            CmDeleteKeyRecursive(v16, 0LL, (__int64)v29, 256, Class);
            ZwClose(v16);
            v16 = 0LL;
          }
          v4 = ZwCreateKey(&v16, KEY_CREATE_LINK, &ObjectAttributes, 0, 0LL, 3u, &Disposition);
          if ( v4 >= 0 )
          {
            *(_QWORD *)&DestinationString.Length = 0x1000000LL;
            DestinationString.Buffer = (wchar_t *)v28;
            RtlUnicodeStringPrintf(
              &DestinationString,
              L"\\Registry\\Machine\\%wZ\\CurrentControlSet\\Hardware Profiles\\%04d",
              &String1,
              Data);
            v4 = ZwSetValueKey(v16, &CmSymbolicLinkValueName, 0, 6u, DestinationString.Buffer, DestinationString.Length);
            if ( !RtlEqualUnicodeString(&String1, &CmpSystemHiveNameString, 1u) )
            {
              ZwClose(v16);
              v16 = 0LL;
              *(_QWORD *)&DestinationString.Length = 0x1000000LL;
              DestinationString.Buffer = (wchar_t *)v28;
              RtlUnicodeStringPrintf(
                &DestinationString,
                L"\\Registry\\Machine\\%wZ\\CurrentControlSet\\%wZ",
                &CmpSystemHiveNameString,
                L"24");
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v4 = ZwCreateKey(&v16, KEY_CREATE_LINK, &ObjectAttributes, 0, 0LL, 3u, &Disposition);
              if ( v4 >= 0 )
              {
                *(_QWORD *)&DestinationString.Length = 0x1000000LL;
                DestinationString.Buffer = (wchar_t *)v28;
                RtlUnicodeStringPrintf(
                  &DestinationString,
                  L"\\Registry\\Machine\\%wZ\\CurrentControlSet\\%wZ",
                  &String1,
                  L"24");
                v4 = ZwSetValueKey(
                       v16,
                       &CmSymbolicLinkValueName,
                       0,
                       6u,
                       DestinationString.Buffer,
                       DestinationString.Length);
              }
            }
          }
          if ( v7 )
          {
            v24 = 0LL;
            v15[0] = 0;
            LODWORD(v26) = 131073;
            WORD2(v26) = 0;
            v4 = CmSetAcpiHwProfile((unsigned __int16 *)&v26, (__int64)CmpHwprofileDefaultSelect, v10, &v24, v15);
            if ( v4 >= 0 )
            {
              ZwClose(v24);
            }
          }
          goto LABEL_44;
        }
        v4 = CmpCloneHwProfile(KeyHandle, v22, v20, Data, v8, &v20, &Data);
        if ( v4 < 0 )
        {
          v20 = 0LL;
          goto LABEL_44;
        }
        v4 = ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpCurrentConfigString, 0, 4u, &Data, 4u);
        if ( v4 >= 0 )
        {
LABEL_30:
          CmpAddAliasEntry(KeyHandle, v6 + 4, Data);
          goto LABEL_31;
        }
      }
    }
  }
LABEL_44:
  if ( v3 )
  {
    ZwClose(v3);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v20 )
  {
    ZwClose(v20);
  }
  if ( v22 )
  {
    ZwClose(v22);
  }
  if ( v16 )
  {
    ZwClose(v16);
  }
  return (unsigned int)v4;
}
