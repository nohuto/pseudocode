/*
 * XREFs of ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x1802BE0D4
 * Callers:
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BEAA0 (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CShellUrl::_GetNextPossibleFullPath(
        CShellUrl *this,
        char *a2,
        const unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        int *a6)
{
  PWSTR v9; // rax
  int v10; // ebx
  const unsigned __int16 *v11; // rdi
  unsigned int v13; // ecx

  v9 = StrChrW(*a3, 0x20u);
  v10 = 0;
  v11 = v9;
  if ( **a3 )
  {
    if ( !v9 )
      v11 = &(*a3)[lstrlenW(*a3)];
    v13 = 259;
    if ( (unsigned int)(((char *)v11 - a2) >> 1) < 0x103 )
      v13 = ((char *)v11 - a2) >> 1;
    StringCchCopyNW(a4, 260LL, a2, v13);
    if ( a6 )
    {
      LOBYTE(v10) = *v11 == 32;
      *a6 = v10;
    }
    *a3 = v11;
    return 0LL;
  }
  else
  {
    if ( a6 )
      *a6 = 0;
    return 2147500037LL;
  }
}
