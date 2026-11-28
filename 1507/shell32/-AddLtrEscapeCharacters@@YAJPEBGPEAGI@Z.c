/*
 * XREFs of ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180345784
 * Callers:
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1803458A0 (-v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802921CC (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall AddLtrEscapeCharacters(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  const WCHAR *v3; // rbx
  LPWSTR v4; // rax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v3 = a1;
  if ( !*a1 )
    return 0LL;
  while ( *v3 != 92 )
  {
    v4 = CharNextW(v3);
    v5 = StringCchCatNW(a2, 260LL, v3, v4 - v3);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 76LL;
      goto LABEL_5;
    }
LABEL_7:
    v3 = CharNextW(v3);
    if ( !*v3 )
      return 0LL;
  }
  v5 = StringCchCatW(a2, 260LL, (char *)word_1806970C8);
  v6 = v5;
  if ( v5 >= 0 )
    goto LABEL_7;
  v7 = 81LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
