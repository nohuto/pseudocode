/*
 * XREFs of ?Initialize@CWordMatch@@QEAAJPEBGKK@Z
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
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
