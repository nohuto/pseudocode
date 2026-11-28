/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1801C1634
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801C14B0 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180081438 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(WCHAR *a1, unsigned __int16 *a2)
{
  WCHAR *i; // rbx
  int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  for ( i = a1; *i; i = CharNextW(i) )
  {
    if ( *i == 92 )
    {
      v5 = StringCchCatW(a2, 260LL, (unsigned __int16 *)&word_1806782A8);
      if ( v5 < 0 )
      {
        v6 = 101LL;
        goto LABEL_9;
      }
      continue;
    }
    if ( *i < 0xDC00u )
    {
      if ( *i >= 0xD800u )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59,
          (int)"shell\\shell32\\pathcontrol.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
    }
    else if ( *i <= 0xDFFFu && i > a1 )
    {
      v5 = StringCchCatNW(a2, 260LL, i - 1, 2uLL);
      if ( v5 < 0 )
      {
        v6 = 81LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (int)"shell\\shell32\\pathcontrol.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
      continue;
    }
    v5 = StringCchCatNW(a2, 260LL, i, 1uLL);
    if ( v5 < 0 )
    {
      v6 = 95LL;
      goto LABEL_9;
    }
  }
  return 0LL;
}
