/*
 * XREFs of ?_DeleteTileFile@@YAJPEAXPEBGK@Z @ 0x18052E384
 * Callers:
 *     ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18052E248 (-FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall _DeleteTileFile(void *a1, const WCHAR *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = DeleteFileW(a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
