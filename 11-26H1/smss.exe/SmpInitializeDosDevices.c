/*
 * XREFs of SmpInitializeDosDevices
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailureString
 */

__int64 SmpInitializeDosDevices()
{
  NTSTATUS v0; // edi
  wchar_t *v1; // r8
  int v2; // edx
  __int64 v3; // rsi
  __int16 v4; // r14
  _UNICODE_STRING *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v8; // [rsp+28h] [rbp-38h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+90h] [rbp+30h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 208LL;
  v8 = L"\\??";
  SymbolicLinkHandle = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v7;
  v7 = 524294LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = NtOpenDirectoryObject(&SmpDosDevicesObjectDirectory, 0xF000Fu, &ObjectAttributes);
  if ( v0 >= 0 )
  {
    v3 = SmpDosDevicesList;
    v4 = 0;
    while ( (__int64 *)v3 != &SmpDosDevicesList )
    {
      ObjectAttributes.RootDirectory = SmpDosDevicesObjectDirectory;
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)(v3 + 16);
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_OPENIF;
      ObjectAttributes.SecurityDescriptor = SmpPrimarySecurityDescriptor;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( SmpPrimarySecurityDescriptor )
      {
        v4 = *((_WORD *)SmpPrimarySecurityDescriptor + 1) & 8;
        *((_WORD *)SmpPrimarySecurityDescriptor + 1) |= 8u;
      }
      v0 = NtCreateSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, (PUNICODE_STRING)(v3 + 32));
      if ( v0 == STATUS_OBJECT_NAME_EXISTS )
      {
        NtMakeTemporaryObject(SymbolicLinkHandle);
        NtClose(SymbolicLinkHandle);
        if ( *(_WORD *)(v3 + 32) )
        {
          ObjectAttributes.Attributes &= ~0x80u;
          v0 = NtCreateSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, (PUNICODE_STRING)(v3 + 32));
        }
        else
        {
          v0 = 0;
        }
      }
      if ( ObjectAttributes.SecurityDescriptor )
      {
        *((_WORD *)ObjectAttributes.SecurityDescriptor + 1) ^= (v4 ^ *((_WORD *)ObjectAttributes.SecurityDescriptor + 1)) & 8;
      }
      if ( v0 < 0 )
      {
        v1 = *(wchar_t **)(v3 + 24);
        v2 = 3788;
        goto LABEL_16;
      }
      v5 = (_UNICODE_STRING *)v3;
      NtClose(SymbolicLinkHandle);
      v3 = *(_QWORD *)v3;
      SmpFreeSavedRegistryEntry(v5);
    }
  }
  else
  {
    v1 = (wchar_t *)v8;
    v2 = 3736;
LABEL_16:
    SmpLogFailureString("SmpInitializeDosDevices", v2, v1, v0);
  }
  return (unsigned int)v0;
}
