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

// local variable allocation has failed, the output may be wrong!
bool __fastcall RtlDoesFileExists_UstrEx(int a1, char a2)
{
  PVOID v3; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v5; // eax
  PRTLP_CURDIR_REF CurDirRef; // rbx
  int v7; // edi
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-49h] BYREF
  _RTL_RELATIVE_NAME_U v10; // [rsp+50h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+A0h] [rbp+17h] BYREF

  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)BaseAddress = 0LL;
  memset(&v10, 0, sizeof(v10));
  memset(&FileInformation, 0, sizeof(FileInformation));
  if ( (int)RtlpDosPathNameToRelativeNtPathName(
              2,
              *(__m128i **)&a1,
              0LL,
              (unsigned __int16 *)BaseAddress,
              0LL,
              0LL,
              &v10) < 0 )
  {
    return 0;
  }
  v3 = BaseAddress[1];
  if ( v10.RelativeName.Length )
  {
    LOWORD(BaseAddress[0]) = v10.RelativeName.Length;
    *(_DWORD *)((char *)BaseAddress + 2) = *(_DWORD *)&v10.RelativeName.MaximumLength;
    HIWORD(BaseAddress[0]) = *(&v10.RelativeName.MaximumLength + 2);
    BaseAddress[1] = v10.RelativeName.Buffer;
    ContainingDirectory = v10.ContainingDirectory;
  }
  else
  {
    ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
  CurDirRef = v10.CurDirRef;
  v7 = v5;
  if ( v10.CurDirRef && _InterlockedExchangeAdd(&v10.CurDirRef->ReferenceCount, 0xFFFFFFFF) == 1 )
  {
    NtClose(CurDirRef->DirectoryHandle);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, CurDirRef);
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
