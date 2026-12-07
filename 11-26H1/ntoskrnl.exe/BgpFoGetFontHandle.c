/*
 * XREFs of BgpFoGetFontHandle
 * Callers:
 *     AnFwConfigureProgressResources
 *     BgpConsoleInitialize
 *     BgpFoDetermineFontInformation
 *     BgpTxtCreateRegion
 *     ResFwConfigureDisplayStringResources
 * Callees:
 *     _wcsicmp
 */

__int64 __fastcall BgpFoGetFontHandle(wchar_t *Str2, __int64 **a2)
{
  __int64 i; // rdi
  __int64 result; // rax
  __int64 *j; // rbx

  if ( !a2 || !FontLibraryInitialized )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  for ( i = FopFontFileListHead; ; i = *(_QWORD *)i )
  {
    result = 3221226021LL;
    if ( (__int64 *)i == &FopFontFileListHead )
    {
      break;
    }
    for ( j = *(__int64 **)(i + 40); j != (__int64 *)(i + 40); j = (__int64 *)*j )
    {
      if ( Str2 )
      {
        if ( !wcsicmp((const wchar_t *)j[4], Str2) )
        {
LABEL_9:
          *a2 = j;
          return 0LL;
        }
      }
      else if ( (*(_DWORD *)(i + 28) & 1) != 0 )
      {
        goto LABEL_9;
      }
    }
  }
  return result;
}
