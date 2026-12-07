/*
 * XREFs of LdrpGetMappingFromCacheEntry
 * Callers:
 *     LdrpGetAlternateResourceModuleHandleEx
 * Callees:
 *     RtlImageNtHeaderEx
 */

char __fastcall LdrpGetMappingFromCacheEntry(unsigned int a1, unsigned __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 SizeOfImage; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 0;
  }
  if ( !a3 )
  {
    return 0;
  }
  if ( a1 >= AlternateResourceModuleCount )
  {
    return 0;
  }
  v7 = (unsigned __int64)a1 << 6;
  v8 = *(_QWORD *)((char *)AlternateResourceModules + v7 + 32);
  if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 0;
  }
  SizeOfImage = *(_QWORD *)((char *)AlternateResourceModules + v7 + 48);
  if ( !SizeOfImage )
  {
    OutHeaders = 0LL;
    RtlImageNtHeaderEx(1u, (PVOID)(v8 & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
    if ( !OutHeaders || OutHeaders->OptionalHeader.Magic != 267 && OutHeaders->OptionalHeader.Magic != 523 )
    {
      return 0;
    }
    SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
    if ( !OutHeaders->OptionalHeader.SizeOfImage )
    {
      return 0;
    }
  }
  if ( a2 < (v8 & 0xFFFFFFFFFFFFFFFCuLL) || a2 >= SizeOfImage + (v8 & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    return 0;
  }
  *a3 = v8;
  *a4 = SizeOfImage;
  return 1;
}
