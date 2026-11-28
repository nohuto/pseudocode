/*
 * XREFs of ?_IsSafeAlternativeString@CTextWithLinguisticAlternatives@@AEAA_NPEBG@Z @ 0x180568DFC
 * Callers:
 *     ?RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z @ 0x18056768C (-RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z.c)
 * Callees:
 *     ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x1805450C4 (-HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z.c)
 */

char __fastcall CTextWithLinguisticAlternatives::_IsSafeAlternativeString(
        CTextWithLinguisticAlternatives *this,
        const WCHAR *a2)
{
  __int64 v3; // rdi
  char v4; // bl
  unsigned int *v5; // r9
  CTextWithLinguisticAlternatives *v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = this;
  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a2[v3] );
  }
  else
  {
    LODWORD(v3) = 0;
  }
  v4 = 1;
  if ( !(_DWORD)v3 || StrCSpnW(a2, pszSet) < (int)v3 || (_DWORD)v3 == 1 && (unsigned __int16)(*a2 - 8528) <= 0x3Fu )
    return 0;
  if ( (int)CScriptAutoDetection::HasSpecialScript(
              (PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection,
              a2,
              (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&v7,
              v5,
              &v8) >= 0 )
    return (_DWORD)v7 != 0;
  return v4;
}
