/*
 * XREFs of ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x180196984
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_DPACompareSortIndex@CAutoComplete@@KAHPEBX0_J@Z @ 0x180468290 (-_DPACompareSortIndex@CAutoComplete@@KAHPEBX0_J@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x1804CC53C (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACString::_StrCmpLocaleW(
        CACString *this,
        DWORD a2,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *lpString2,
        int cchCount2)
{
  LCID ThreadLocale; // eax
  int v10; // eax

  ThreadLocale = GetThreadLocale();
  v10 = CompareStringW(ThreadLocale, a2, a3, a4, lpString2, cchCount2);
  if ( !v10 )
    v10 = CompareStringW(0x800u, a2, a3, a4, lpString2, cchCount2);
  return (unsigned int)(v10 - 2);
}
