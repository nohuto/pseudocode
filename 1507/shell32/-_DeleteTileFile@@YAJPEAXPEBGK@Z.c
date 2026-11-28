/*
 * XREFs of ?_DeleteTileFile@@YAJPEAXPEBGK@Z @ 0x180594550
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall _DeleteTileFile(void *a1, const unsigned __int16 *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = DeleteFileW(a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
