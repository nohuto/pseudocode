/*
 * XREFs of ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180532854
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1805337D8 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180544C2C (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180544FB4 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CWordMatch::Initialize(CWordMatch *this, unsigned __int16 *a2, int a3, int a4)
{
  *((_DWORD *)this + 138) = a3;
  *((_DWORD *)this + 139) = a4;
  if ( a3 == 1042 && !CScriptAutoDetection::HasScript((CScriptAutoDetection *)&g_scriptAutoDetection, a2, L"Hang") )
    CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
      (CKoreanDecomposition *)&g_koreanDecomposition,
      a2,
      (unsigned __int16 **)this + 67);
  return StringCchCopyW((char *)this + 12, 260LL, (char *)a2);
}
