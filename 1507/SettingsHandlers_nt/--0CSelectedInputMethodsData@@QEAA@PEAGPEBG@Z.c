/*
 * XREFs of ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x18011FE2C
 * Callers:
 *     ?_IsEastAsianLanguage@CHandWritingData@@AEAAJPEBGPEA_N@Z @ 0x180120E9C (-_IsEastAsianLanguage@CHandWritingData@@AEAAJPEBGPEA_N@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180124764 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
CSelectedInputMethodsData *__fastcall CSelectedInputMethodsData::CSelectedInputMethodsData(
        CSelectedInputMethodsData *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  *(_BYTE *)this = 1;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  wcscpy_s((wchar_t *)this + 1, 0x105uLL, a2);
  *((_WORD *)this + 262) = 0;
  if ( a3 )
    wcscpy_s((wchar_t *)this + 262, 0x100uLL, a3);
  return this;
}
