/*
 * XREFs of LdrpIsReparsePoint
 * Callers:
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     __security_check_cookie
 *     LdrFindEntryForAddress
 *     LdrpGetLoadAsEntry
 *     RtlFreeHeap_0
 *     RtlpDosPathNameToRelativeNtPathName
 *     wcslen
 *     ZwQueryAttributesFile
 */

__int64 __fastcall LdrpIsReparsePoint(__int64 a1)
{
  unsigned int v1; // ebx
  const wchar_t *v2; // rcx
  size_t v3; // rax
  PVOID v4; // rdi
  __int64 v5; // rdx
  __m128i Entry; // [rsp+40h] [rbp-C0h] BYREF
  PVOID BaseAddress[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v10; // [rsp+70h] [rbp-90h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *String[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v13; // [rsp+C0h] [rbp-40h]
  __int128 v14; // [rsp+D0h] [rbp-30h]
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+E0h] [rbp-20h] BYREF

  Entry.m128i_i64[0] = 0LL;
  v1 = -1073741823;
  *(_OWORD *)BaseAddress = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&FileInformation, 0, sizeof(FileInformation));
  *(_OWORD *)String = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (a1 & 3) != 0 )
  {
    if ( (int)LdrpGetLoadAsEntry(a1, String) < 0 )
    {
      return v1;
    }
    v2 = String[1];
  }
  else
  {
    if ( LdrFindEntryForAddress((PVOID)a1, (PLDR_DATA_TABLE_ENTRY *)&Entry) < 0 )
    {
      return v1;
    }
    v2 = *(const wchar_t **)(Entry.m128i_i64[0] + 80);
  }
  Entry.m128i_i64[0] = 0LL;
  Entry.m128i_i64[1] = (__int64)v2;
  if ( v2 )
  {
    v3 = wcslen(v2);
    if ( v3 > 0x7FFE )
    {
      return v1;
    }
    Entry.m128i_i16[0] = 2 * v3;
    Entry.m128i_i16[1] = 2 * v3 + 2;
  }
  if ( (int)RtlpDosPathNameToRelativeNtPathName(2, &Entry, 0LL, (unsigned __int16 *)BaseAddress, 0LL, 0LL, (__int64)&v9) >= 0 )
  {
    v4 = BaseAddress[1];
    if ( (_WORD)v9 )
    {
      v5 = v10;
      *(_OWORD *)BaseAddress = v9;
    }
    else
    {
      v5 = 0LL;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
    ObjectAttributes.RootDirectory = (HANDLE)(v5 & -(__int64)(v4 != 0LL));
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwQueryAttributesFile(&ObjectAttributes, &FileInformation) >= 0
      && (FileInformation.FileAttributes & 0x400) != 0 )
    {
      v1 = 0;
    }
    if ( v4 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
  }
  return v1;
}
