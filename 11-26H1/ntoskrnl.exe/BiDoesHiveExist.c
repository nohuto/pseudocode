/*
 * XREFs of BiDoesHiveExist
 * Callers:
 *     BiLoadHive
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     ZwQueryAttributesFile
 */

bool __fastcall BiDoesHiveExist(__int64 a1)
{
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp+17h] BYREF
  struct _FILE_BASIC_INFORMATION FileInformation; // [rsp+60h] [rbp+27h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 12));
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  return ZwQueryAttributesFile(&ObjectAttributes, &FileInformation) >= 0 && (FileInformation.FileAttributes & 0x10) == 0;
}
