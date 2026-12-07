/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_
 * Callers:
 *     AtlThunk_InitData
 * Callees:
 *     GetProcAddressSingle
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180726CE8 )
  {
    return DecodePointer((PVOID)qword_180727AB0);
  }
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && GetProcAddressSingle(Library, "AtlThunk_AllocateData", (PVOID *)&qword_180727AB8)
    && GetProcAddressSingle(v2, "AtlThunk_InitData", (PVOID *)&qword_180727AB0)
    && GetProcAddressSingle(v2, "AtlThunk_DataToCode", (PVOID *)&qword_180727AA8)
    && GetProcAddressSingle(v2, "AtlThunk_FreeData", (PVOID *)&qword_180727AA0) )
  {
    _InterlockedOr(v3, 0);
    byte_180726CE8 = 1;
    return DecodePointer((PVOID)qword_180727AB0);
  }
  return 0LL;
}
