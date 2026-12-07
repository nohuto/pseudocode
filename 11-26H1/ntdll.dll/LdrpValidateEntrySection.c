/*
 * XREFs of LdrpValidateEntrySection
 * Callers:
 *     LdrpProcessMappedModule
 * Callees:
 *     RtlImageNtHeaderEx
 */

bool __fastcall LdrpValidateEntrySection(__int64 a1)
{
  void *v1; // rdx
  unsigned int AddressOfEntryPoint; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(void **)(a1 + 48);
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(3u, v1, 0LL, &OutHeaders);
  AddressOfEntryPoint = OutHeaders->OptionalHeader.AddressOfEntryPoint;
  return !AddressOfEntryPoint
      || !*(_QWORD *)(a1 + 56)
      || AddressOfEntryPoint >= OutHeaders->OptionalHeader.SizeOfHeaders;
}
