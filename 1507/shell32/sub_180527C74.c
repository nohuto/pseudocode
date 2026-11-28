/*
 * XREFs of sub_180527C74 @ 0x180527C74
 * Callers:
 *     AtlThunk_DataToCode @ 0x180528180 (AtlThunk_DataToCode.c)
 * Callees:
 *     sub_180527F94 @ 0x180527F94 (sub_180527F94.c)
 */

PVOID sub_180527C74()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180719174 )
    return DecodePointer((PVOID)qword_180719180);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)sub_180527F94(Library, "AtlThunk_AllocateData", &qword_180719178)
    && (unsigned __int8)sub_180527F94(v2, "AtlThunk_InitData", &qword_180719190)
    && (unsigned __int8)sub_180527F94(v2, "AtlThunk_DataToCode", &qword_180719180)
    && (unsigned __int8)sub_180527F94(v2, "AtlThunk_FreeData", &qword_180719188) )
  {
    _InterlockedOr(v3, 0);
    byte_180719174 = 1;
    return DecodePointer((PVOID)qword_180719180);
  }
  return 0LL;
}
