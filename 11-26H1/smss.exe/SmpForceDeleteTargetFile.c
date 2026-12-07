/*
 * XREFs of SmpForceDeleteTargetFile
 * Callers:
 *     SmpClearTemporaryFiles
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     SmpDeleteTargetFile
 *     SmpOpenTargetFile
 *     SmpPathCanBeTrustedIsNotARedirection
 *     SmpSetTargetAttributes
 */

__int64 __fastcall SmpForceDeleteTargetFile(UNICODE_STRING *a1, char a2)
{
  int v4; // edi
  int v5; // ebx
  HANDLE v6; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-21h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+68h] [rbp+Fh] BYREF

  ObjectAttributes.ObjectName = a1;
  Handle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  v4 = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = SmpOpenTargetFile(&Handle, 0x110100u, &ObjectAttributes, 0, 3u);
  if ( v5 >= 0 )
  {
    if ( a2 != 1 || SmpPathCanBeTrustedIsNotARedirection(Handle, &a1->Length, 0) )
    {
      v5 = SmpDeleteTargetFile(Handle);
      if ( v5 < 0
        && NtQueryAttributesFile(&ObjectAttributes, &FileInformation) >= 0
        && (FileInformation.FileAttributes & 1) != 0 )
      {
        v5 = SmpSetTargetAttributes(Handle, FileInformation.FileAttributes & 0xFFFFFFFE);
        if ( v5 >= 0 )
        {
          v4 = 1;
          v5 = SmpDeleteTargetFile(Handle);
          if ( v5 >= 0 )
          {
            v4 = 0;
            v5 = 0;
          }
        }
      }
    }
    else
    {
      v5 = -1073740533;
    }
  }
  v6 = Handle;
  if ( Handle )
  {
    if ( v4 )
    {
      SmpSetTargetAttributes(Handle, FileInformation.FileAttributes);
      v6 = Handle;
    }
    NtClose(v6);
  }
  return (unsigned int)v5;
}
