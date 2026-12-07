/*
 * XREFs of RtlDoesFileExists_UstrEx
 * Callers:
 *     RtlDoesFileExists_UEx
 *     RtlDosSearchPath_Ustr
 *     sxsisol_RespectDotLocal
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     RtlFreeHeap_0
 *     RtlpDosPathNameToRelativeNtPathName
 *     ZwQueryAttributesFile
 */

bool __fastcall RtlDoesFileExists_UstrEx(int a1, char a2)
{
  PVOID v3; // rsi
  PVOID v4; // rax
  NTSTATUS v5; // eax
  HANDLE *v6; // rbx
  int v7; // edi
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v10; // [rsp+50h] [rbp-39h] BYREF
  PVOID v11[2]; // [rsp+60h] [rbp-29h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+A0h] [rbp+17h] BYREF

  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)BaseAddress = 0LL;
  v10 = 0LL;
  *(_OWORD *)v11 = 0LL;
  memset(&FileInformation, 0, sizeof(FileInformation));
  if ( (int)RtlpDosPathNameToRelativeNtPathName(2, a1, 0, (unsigned int)BaseAddress, 0LL, 0LL, (__int64)&v10) < 0 )
  {
    return 0;
  }
  v3 = BaseAddress[1];
  if ( (_WORD)v10 )
  {
    *(_OWORD *)BaseAddress = v10;
    v4 = v11[0];
  }
  else
  {
    v4 = 0LL;
  }
  ObjectAttributes.RootDirectory = v4;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
  v6 = (HANDLE *)v11[1];
  v7 = v5;
  if ( v11[1] && _InterlockedExchangeAdd((volatile signed __int32 *)v11[1], 0xFFFFFFFF) == 1 )
  {
    NtClose(v6[1]);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( v7 >= 0 )
  {
    return 1;
  }
  if ( v7 == -1073741757 || v7 == -1073741790 )
  {
    return a2 != 0;
  }
  return 0;
}
