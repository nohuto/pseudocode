/*
 * XREFs of ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x180534A34
 * Callers:
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180534A88 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 *     ?SHGetDefaultGuestPicturePath@@YAJPEAGK@Z @ 0x180534AFC (-SHGetDefaultGuestPicturePath@@YAJPEAGK@Z.c)
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x180535078 (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SHAcctGetProgramDataDirectory(LPWSTR lpDst)
{
  signed int result; // eax
  DWORD v2; // eax

  result = -2147024809;
  if ( lpDst )
  {
    v2 = ExpandEnvironmentStringsW(L"%ProgramData%", lpDst, 0x104u);
    if ( v2 )
      return v2 > 0x104 ? 0x8007007A : 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
