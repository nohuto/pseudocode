/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForMua
 * Callers:
 *     OpenGlobalizationUserSettingsKey
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadPreferredUILanguages
 * Callees:
 *     __security_check_cookie
 *     IdnaMemAlloc
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryInformationToken
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlGetPersistedStateLocation
 *     RtlInitUnicodeStringEx
 *     RtlpSysVolFree
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForMua(
        ACCESS_MASK DesiredAccess,
        __int64 a2,
        HANDLE *a3,
        _DWORD *a4)
{
  HANDLE *v6; // rsi
  PVOID v7; // r14
  NTSTATUS InformationToken; // ebx
  HANDLE *v9; // rcx
  _DWORD *v11; // rdx
  unsigned __int8 v12; // al
  int v13; // edi
  unsigned __int16 v14; // bx
  wchar_t *v15; // rax
  wchar_t *v16; // rsi
  unsigned int v17; // edi
  wchar_t *v18; // r12
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle[2]; // [rsp+50h] [rbp-B0h] BYREF
  PHANDLE KeyHandle; // [rsp+60h] [rbp-A0h]
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  WCHAR TargetPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  KeyHandle = a3;
  v6 = a3;
  UnicodeString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v7 = IdnaMemAlloc(0x54uLL);
  if ( v7 )
  {
    LODWORD(Handle[0]) = 0;
    InformationToken = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, v7, 0x54u, (PULONG)Handle);
    if ( InformationToken >= 0 )
    {
      v11 = *(_DWORD **)v7;
      v12 = *(_BYTE *)(*(_QWORD *)v7 + 1LL);
      if ( v12 < 2u || v12 == 5 && v11[2] == 21 && v11[6] == 503 )
      {
        *a4 = 0;
      }
      else
      {
        InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, v11, 1u);
        if ( InformationToken < 0 )
        {
          goto LABEL_10;
        }
        LODWORD(Handle[0]) = 0;
        InformationToken = RtlGetPersistedStateLocation(
                             L"GlobalizationUserSettings",
                             L"TargetNtPath",
                             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\International",
                             LocationTypeRegistry,
                             TargetPath,
                             0x208u,
                             (PULONG)Handle);
        v13 = 0;
        if ( InformationToken >= 0 )
        {
          v14 = LOWORD(Handle[0]) + UnicodeString.Length + 4;
          v15 = (wchar_t *)IdnaMemAlloc(v14);
          v16 = v15;
          if ( v15 )
          {
            *(_QWORD *)&Destination.Length = 0LL;
            Destination.MaximumLength = v14;
            Destination.Buffer = v15;
            *(_OWORD *)Handle = 0LL;
            if ( RtlInitUnicodeStringEx((PUNICODE_STRING)Handle, TargetPath) < 0
              || (v17 = LOWORD(Handle[0]),
                  LOWORD(Handle[0]) + (unsigned int)Destination.Length > Destination.MaximumLength) )
            {
              InformationToken = STATUS_BUFFER_TOO_SMALL;
              v13 = 0;
            }
            else
            {
              v18 = &Destination.Buffer[(unsigned __int64)Destination.Length >> 1];
              memmove(v18, TargetPath, LOWORD(Handle[0]));
              Destination.Length += v17;
              if ( (unsigned int)Destination.Length + 1 < Destination.MaximumLength )
              {
                v18[(unsigned __int64)v17 >> 1] = 0;
              }
              InformationToken = RtlAppendUnicodeToString(&Destination, L"\\");
              v13 = 0;
              if ( InformationToken >= 0 )
              {
                InformationToken = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
                if ( InformationToken >= 0 )
                {
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &Destination;
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  Handle[0] = 0LL;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  if ( NtOpenKey(Handle, KEY_READ, &ObjectAttributes) >= 0 )
                  {
                    NtClose(Handle[0]);
                    v9 = KeyHandle;
                    *a4 = 2;
                    InformationToken = NtOpenKey(v9, DesiredAccess, &ObjectAttributes);
                  }
                  else
                  {
                    *a4 = 1;
                    v13 = 1;
                  }
                }
              }
            }
            RtlpSysVolFree(v16);
          }
          else
          {
            InformationToken = STATUS_NO_MEMORY;
          }
          v6 = KeyHandle;
        }
        if ( UnicodeString.Buffer )
        {
          RtlpSysVolFree(UnicodeString.Buffer);
        }
        if ( !v13 )
        {
          goto LABEL_10;
        }
      }
      InformationToken = OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, v6);
    }
LABEL_10:
    RtlpSysVolFree(v7);
    return (unsigned int)InformationToken;
  }
  return (unsigned int)-1073741801;
}
