/*
 * XREFs of ?_GetUnicodeText@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x180316EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _GetUnicodeText(struct tagSTGMEDIUM *a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 *v6; // rax
  unsigned int v7; // ebx

  v6 = (unsigned __int16 *)GlobalLock(a1->hBitmap);
  if ( !v6 )
    return 2147500037LL;
  v7 = StringCchCopyW(a2, a3, v6);
  GlobalUnlock(a1->hBitmap);
  return v7;
}
