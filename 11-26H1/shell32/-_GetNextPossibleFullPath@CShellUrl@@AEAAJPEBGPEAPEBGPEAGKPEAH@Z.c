/*
 * XREFs of ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x18046BA28
 * Callers:
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18046C8F0 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CShellUrl::_GetNextPossibleFullPath(
        CShellUrl *this,
        unsigned __int16 *a2,
        const unsigned __int16 **a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int *a6)
{
  PCWSTR v9; // rdi
  PWSTR v10; // rbx
  unsigned int v12; // ecx

  v10 = StrChrW(*a3, 0x20u);
  if ( **a3 )
  {
    if ( !v10 )
    {
      v9 = *a3;
      v10 = (PWSTR)&v9[lstrlenW(*a3)];
    }
    v12 = 259;
    if ( (unsigned int)(v10 - a2) < 0x103 )
      v12 = v10 - a2;
    StringCchCopyNW(a4, 0x104uLL, a2, v12);
    if ( a6 )
      *a6 = *v10 == 32;
    *a3 = v10;
    return 0LL;
  }
  else
  {
    if ( a6 )
      *a6 = 0;
    return 2147500037LL;
  }
}
