/*
 * XREFs of LdrImageDirectoryEntryToLoadConfigEx
 * Callers:
 *     LdrImageDirectoryEntryToLoadConfig
 *     LdrInitSecurityCookie
 *     MiCaptureBootDriverRetpolineInfo
 * Callees:
 *     ProbeForRead
 *     RtlImageDirectoryEntryToData
 */

_DWORD *__fastcall LdrImageDirectoryEntryToLoadConfigEx(char *BaseOfImage)
{
  char *v2; // rbx
  _DWORD *v3; // rax
  _DWORD *v4; // rsi
  _DWORD *result; // rax
  ULONG Size; // [rsp+58h] [rbp+10h] BYREF

  Size = 0;
  if ( (unsigned __int64)(BaseOfImage - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v2 = 0LL;
    if ( !BaseOfImage )
    {
      return 0LL;
    }
  }
  else if ( *(_WORD *)BaseOfImage != 23117
         || (v2 = &BaseOfImage[*((unsigned int *)BaseOfImage + 15)], v2 < BaseOfImage)
         || (unsigned __int64)BaseOfImage < 0x7FFFFFFF0000LL
         && ((unsigned __int64)(v2 + 264) > 0x7FFFFFFF0000LL || v2 + 264 <= v2)
         || *(_DWORD *)v2 != 17744 )
  {
    v2 = 0LL;
  }
  v3 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0xAu, &Size);
  v4 = v3;
  if ( (unsigned __int64)BaseOfImage < 0x7FFFFFFF0000LL )
  {
    ProbeForRead(v3, 4uLL, 1u);
  }
  if ( !v4 || !Size || Size != *v4 )
  {
    return 0LL;
  }
  result = 0LL;
  if ( *((_WORD *)v2 + 2) == 0x8664 )
  {
    return v4;
  }
  return result;
}
