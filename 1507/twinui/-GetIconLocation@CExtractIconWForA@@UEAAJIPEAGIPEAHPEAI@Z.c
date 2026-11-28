/*
 * XREFs of ?GetIconLocation@CExtractIconWForA@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1805A96A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CExtractIconWForA::GetIconLocation(
        CExtractIconWForA *this,
        unsigned int a2,
        WCHAR *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  const CHAR *v6; // rbp
  int v9; // ebx

  v6 = (char *)this + 24;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64, int *, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         a2,
         (char *)this + 24,
         260LL,
         a5,
         a6);
  if ( v9 >= 0 )
    SHAnsiToUnicode(v6, a3, a4);
  return (unsigned int)v9;
}
