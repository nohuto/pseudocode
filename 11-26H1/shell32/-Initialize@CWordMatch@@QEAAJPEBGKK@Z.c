/*
 * XREFs of ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18058C778
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801ECA14 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1803725FC (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180585324 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CWordMatch::Initialize(CWordMatch *this, unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  *((_DWORD *)this + 138) = (_DWORD)a3;
  *((_DWORD *)this + 139) = a4;
  if ( (_DWORD)a3 == 1042
    && !(unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, a2, a3) )
  {
    CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
      (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
      a2,
      (unsigned __int16 **)this + 67);
  }
  return StringCchCopyW((unsigned __int16 *)this + 6, 0x104uLL, a2);
}
