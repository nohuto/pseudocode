/*
 * XREFs of ?_ShouldShowExtension@CFileExtension@@IEAAHH@Z @ 0x1801E7E30
 * Callers:
 *     ?ShouldShowExtension@CFileExtension@@UEAAHXZ @ 0x1801E7E90 (-ShouldShowExtension@CFileExtension@@UEAAHXZ.c)
 *     ?ShouldShowExtension@CFileSysItemString@@UEAAHXZ @ 0x1803F9CD0 (-ShouldShowExtension@CFileSysItemString@@UEAAHXZ.c)
 *     ?HideExtension@@YAJPEAG@Z @ 0x18043B9E0 (-HideExtension@@YAJPEAG@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x18009D974 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 */

__int64 __fastcall CFileExtension::_ShouldShowExtension(CFileExtension *this, unsigned int a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  int v6; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+20h] [rbp-28h] BYREF

  SHGetSetSettings(&v8, 2u, 0);
  v4 = a2;
  v5 = 1;
  v6 = CFileExtension::_EnsureClassFlags(this, 1, v4);
  if ( (v6 & 0x10000000) != 0 || (*(_BYTE *)&v8 & 2) == 0 && (v6 & 0x8000000) == 0 )
    return 0;
  return v5;
}
