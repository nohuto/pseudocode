/*
 * XREFs of SmpConfigureObjectDirectories
 * Callers:
 *     <none>
 * Callees:
 *     SmpLogFailureString
 */

__int64 __fastcall SmpConfigureObjectDirectories(__int64 a1, __int64 a2, const WCHAR *a3)
{
  const WCHAR *v3; // rbx
  PSECURITY_DESCRIPTOR v4; // rdi
  NTSTATUS v5; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-29h] BYREF
  UNICODE_STRING v10; // [rsp+40h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  HANDLE DirectoryHandle; // [rsp+C0h] [rbp+67h] BYREF

  *(_QWORD *)&String2.Length = 1703960LL;
  *(_QWORD *)&v10.Length = 1179664LL;
  v3 = a3;
  String2.Buffer = L"\\RPC Control";
  DirectoryHandle = 0LL;
  v10.Buffer = L"\\Windows";
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( *a3 )
  {
    do
    {
      RtlInitUnicodeString(&DestinationString, v3);
      v4 = SmpPrimarySecurityDescriptor;
      if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u)
        || RtlEqualUnicodeString(&DestinationString, &v10, 1u) )
      {
        v4 = SmpLiberalSecurityDescriptor;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_OPENIF;
      ObjectAttributes.SecurityDescriptor = v4;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v5 = NtCreateDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes);
      if ( v5 >= 0 )
      {
        NtClose(DirectoryHandle);
      }
      else
      {
        SmpLogFailureString("SmpConfigureObjectDirectories", 7547, DestinationString.Buffer, v5);
      }
      while ( *v3++ )
      {
        ;
      }
    }
    while ( *v3 );
  }
  return 0LL;
}
