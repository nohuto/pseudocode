/*
 * XREFs of ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x1804CC53C
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1801AF98C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x180196984 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?GetNextWord@CACWordBreaker@@QEAAJPEAPEBG@Z @ 0x1804CC720 (-GetNextWord@CACWordBreaker@@QEAAJPEAPEBG@Z.c)
 */

__int64 __fastcall CACString::CompareAllWords(CACString *this, const unsigned __int16 *a2, struct CACWordBreaker *a3)
{
  __int64 v3; // r9
  unsigned int v6; // ebx
  const WCHAR *v7; // rcx
  PWSTR v8; // rax
  PCWSTR pszSrch; // [rsp+60h] [rbp+8h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  if ( (unsigned int)CACString::_StrCmpLocaleW(
                       (CACString *)*((int *)this + 2),
                       0x10001001u,
                       (const unsigned __int16 *)(*((_QWORD *)this + 2) + 2LL * *((int *)this + 2)),
                       v3,
                       a2,
                       v3) )
  {
    v6 = 0;
    *((_DWORD *)a3 + 8) = 0;
    pszSrch = 0LL;
LABEL_6:
    if ( (int)CACWordBreaker::GetNextWord(a3, &pszSrch) >= 0 && pszSrch )
    {
      v7 = (const WCHAR *)*((_QWORD *)this + 2);
      v6 = 0;
      while ( 1 )
      {
        v8 = StrStrIW(v7, pszSrch);
        if ( !v8 )
          break;
        if ( v8 == *((PWSTR *)this + 2) || ((*(v8 - 1) - 32) & 0xFFFD) == 0 )
        {
          v6 = 1;
          goto LABEL_6;
        }
        v7 = v8 + 1;
      }
    }
    else if ( v6 )
    {
      *((_DWORD *)this + 3) = 1;
    }
  }
  else
  {
    v6 = 1;
    *((_DWORD *)this + 3) = 0;
  }
  return v6;
}
