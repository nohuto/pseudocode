/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForMua
 * Callers:
 *     OpenGlobalizationUserSettingsKey
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlFreeAnsiString
 *     RtlGetPersistedStateLocation
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryInformationToken
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForMua(__int64 a1, __int64 a2, HANDLE *a3, _DWORD *a4)
{
  PVOID Pool2; // r15
  ULONG v7; // ecx
  int InformationToken; // ebx
  _DWORD *v9; // rdx
  unsigned __int8 v10; // al
  int v11; // edi
  unsigned __int16 v12; // bx
  wchar_t *v13; // rax
  wchar_t *v14; // rsi
  ULONG ReturnLength[2]; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  WCHAR TargetPath[264]; // [rsp+A0h] [rbp-60h] BYREF

  UnicodeString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x54uLL, 0x4E4C53u);
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  ReturnLength[0] = 0;
  InformationToken = ZwQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, Pool2, 0x54u, ReturnLength);
  if ( InformationToken >= 0 )
  {
    v9 = *(_DWORD **)Pool2;
    v10 = *(_BYTE *)(*(_QWORD *)Pool2 + 1LL);
    if ( v10 < 2u || v10 == 5 && v9[2] == 21 && v9[6] == 503 )
    {
      *a4 = 0;
    }
    else
    {
      InformationToken = RtlConvertSidToUnicodeString(&UnicodeString, v9, 1u);
      if ( InformationToken < 0 )
      {
        goto LABEL_22;
      }
      ReturnLength[0] = 0;
      v11 = 0;
      InformationToken = RtlGetPersistedStateLocation(
                           L"GlobalizationUserSettings",
                           L"TargetNtPath",
                           L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\International",
                           LocationTypeRegistry,
                           TargetPath,
                           0x208u,
                           ReturnLength);
      if ( InformationToken >= 0 )
      {
        v12 = LOWORD(ReturnLength[0]) + UnicodeString.Length + 4;
        v13 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 0x4E4C53u);
        v14 = v13;
        if ( v13 )
        {
          *(_QWORD *)&Destination.Length = 0LL;
          Destination.MaximumLength = v12;
          Destination.Buffer = v13;
          InformationToken = RtlAppendUnicodeToString(&Destination, TargetPath);
          if ( InformationToken >= 0 )
          {
            InformationToken = RtlAppendUnicodeToString(&Destination, L"\\");
            if ( InformationToken >= 0 )
            {
              InformationToken = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
              if ( InformationToken >= 0 )
              {
                ObjectAttributes.Length = 48;
                ObjectAttributes.ObjectName = &Destination;
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                *(_QWORD *)ReturnLength = 0LL;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( ZwOpenKey((PHANDLE)ReturnLength, KEY_READ, &ObjectAttributes) < 0 )
                {
                  v11 = 1;
                  *a4 = 1;
                }
                else
                {
                  ZwClose(*(HANDLE *)ReturnLength);
                  *a4 = 2;
                  InformationToken = ZwOpenKey(a3, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
                }
              }
            }
          }
          ExFreePoolWithTag(v14, 0x4E4C53u);
        }
        else
        {
          InformationToken = -1073741801;
        }
      }
      RtlFreeAnsiString(&UnicodeString);
      if ( !v11 )
      {
        goto LABEL_22;
      }
    }
    InformationToken = OpenGlobalizationUserSettingsKey_ForSingleUserModel(v7, a3);
  }
LABEL_22:
  ExFreePoolWithTag(Pool2, 0x4E4C53u);
  return (unsigned int)InformationToken;
}
