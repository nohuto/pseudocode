/*
 * XREFs of LdrpResValidateFilePath
 * Callers:
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     LdrpTraceLoadMUIDll
 *     RtlDetermineDosPathNameType_U
 *     RtlDosPathNameToNtPathName_U
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     ZwQueryAttributesFile
 */

__int64 __fastcall LdrpResValidateFilePath(PCWSTR DosFileName)
{
  _BYTE *v2; // r14
  _BYTE *v3; // rcx
  unsigned __int8 *v4; // rsi
  unsigned __int8 *v5; // rcx
  NTSTATUS v6; // edi
  RTL_PATH_TYPE v7; // edx
  wchar_t *Buffer; // rbx
  _QWORD v10[2]; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-B8h] BYREF
  RTL_PATH_TYPE v12; // [rsp+40h] [rbp-A8h]
  _UNICODE_STRING NtFileName; // [rsp+48h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-90h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+88h] [rbp-60h] BYREF

  memset(&ObjectAttributes, 0, 44);
  NtFileName = 0LL;
  memset(&FileInformation, 0, sizeof(FileInformation));
  v10[0] = 3932218LL;
  v10[1] = L"LdrpResValidateFilePath Enter";
  v11[0] = 3801144LL;
  v11[1] = L"LdrpResValidateFilePath Exit";
  v2 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v3 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v3 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v3 & 1) != 0 )
  {
    v4 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v5 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v5 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v10, *v5);
  }
  else
  {
    v4 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !DosFileName
    || (v7 = RtlDetermineDosPathNameType_U(DosFileName), v12 = v7, ((v7 - 1) & 0xFFFFFFFA) != 0)
    || v7 == RtlPathTypeRelative )
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  else if ( RtlDosPathNameToNtPathName_U(DosFileName, &NtFileName, 0LL, 0LL) )
  {
    Buffer = NtFileName.Buffer;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = &NtFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( v6 >= 0 )
    {
      v6 = (FileInformation.FileAttributes & 0x10) != 0 ? 0xC000000D : 0;
    }
  }
  else
  {
    v6 = STATUS_OBJECT_PATH_NOT_FOUND;
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v2 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v4 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v11, *v4);
  }
  return (unsigned int)v6;
}
