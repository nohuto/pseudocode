/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x180020490
 * Callers:
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 *     sub_18009FE84 @ 0x18009FE84 (sub_18009FE84.c)
 * Callees:
 *     sub_1800A924C @ 0x1800A924C (sub_1800A924C.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey(
        ACCESS_MASK DesiredAccess,
        __int64 a2,
        void *a3,
        _UNICODE_STRING *a4,
        PHANDLE KeyHandle)
{
  int v8; // ecx
  unsigned int v9; // edi
  BOOLEAN IsMultiSessionSku; // al
  int v12; // ecx
  int v13; // ecx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  if ( !KeyHandle )
    return (unsigned int)-1073741811;
  if ( dword_1801B85BC )
  {
    v8 = dword_1801B85B8;
  }
  else
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v8 = dword_1801B85B8;
    dword_1801B85BC = 1;
    if ( !IsMultiSessionSku )
      v8 = 1;
    dword_1801B85B8 = v8;
  }
  if ( !v8 )
  {
    v9 = RtlOpenCurrentUser(DesiredAccess, KeyHandle);
    if ( a4 )
      RtlInitUnicodeString(a4, L"HKCU");
    return v9;
  }
  v12 = v8 - 1;
  if ( !v12 )
    return (unsigned int)sub_1800A924C(DesiredAccess);
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
      v9 = -1073741822;
    else
      v9 = -1073741595;
    if ( a4 )
    {
      *(_DWORD *)&a4->Length = 0;
      a4->Buffer = 0LL;
    }
    return v9;
  }
  if ( !a3 )
    return (unsigned int)sub_1800A924C(DesiredAccess);
  *(_DWORD *)&UnicodeString.Length = 0;
  UnicodeString.Buffer = 0LL;
  if ( RtlConvertSidToUnicodeString(&UnicodeString, a3, 1u) < 0 || !UnicodeString.Length )
    return (unsigned int)sub_1800A924C(DesiredAccess);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\User\\");
  RtlAppendUnicodeToString(&DestinationString, L"\\");
  RtlAppendUnicodeStringToString(&DestinationString, &UnicodeString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = 576;
  v9 = ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  if ( a4 )
    RtlInitUnicodeString(a4, DestinationString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  if ( (v9 & 0x80000000) != 0 )
    return (unsigned int)sub_1800A924C(DesiredAccess);
  return v9;
}
