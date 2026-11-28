/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801ECA14
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18008FA10 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x1801ED9F0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1803725FC (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180585324 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z @ 0x18058B620 (--0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18058C778 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18058CE30 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID a4,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r14
  CWordMatch *v13; // rax
  CWordMatch *v14; // rax
  struct IWordSink *v15; // rbx
  DWORD v16; // edx
  unsigned int v17; // r13d
  int v18; // r12d
  WCHAR *v19; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-58h] BYREF
  LPCWSTR v22; // [rsp+48h] [rbp-50h] BYREF
  int v23; // [rsp+B0h] [rbp+18h] BYREF

  v23 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszStart);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszStart);
  v12 = lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v16 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 == COP_VALUE_NOTCONTAINS )
        {
          return (unsigned int)FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) >> 31;
        }
        else if ( a3 == COP_DOSWILDCARDS )
        {
          LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(a3 - 12) <= 1 )
        {
          v13 = (CWordMatch *)wil::details::heap_allocator::allocate(0x230uLL);
          if ( v13 )
          {
            v14 = CWordMatch::CWordMatch(v13, a3);
            v15 = (struct IWordSink *)v14;
            if ( v14 )
            {
              if ( CWordMatch::Initialize(v14, v12, a4, a5) >= 0 )
              {
                CWordMatch::WordMatch(v15, v9, &v23);
                v8 = v23;
              }
              CWordMatch::Release((CWordMatch *)v15);
            }
          }
        }
        return v8;
      }
      v16 = a5 | 0x400000;
    }
    return FindNLSString(a4, v16, v9, -1, v12, -1, 0LL) >= 0;
  }
  v17 = a5;
  if ( a4 != 1042 || CScriptAutoDetection::HasScript((CScriptAutoDetection *)&g_scriptAutoDetection, v9, v11) )
    goto LABEL_23;
  lpStringSource = 0LL;
  v18 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (CKoreanDecomposition *)&g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v18 >= 0 )
  {
    v22 = 0LL;
    v18 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (CKoreanDecomposition *)&g_koreanDecomposition,
            v12,
            (unsigned __int16 **)&v22);
    if ( v18 >= 0 )
    {
      v19 = (WCHAR *)v22;
      v8 = FindNLSString(0x412u, v17 | 0x100000, lpStringSource, -1, v22, -1, 0LL) >= 0;
      CoTaskMemFree(v19);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v18 )
  {
LABEL_23:
    v16 = v17 | 0x100000;
    return FindNLSString(a4, v16, v9, -1, v12, -1, 0LL) >= 0;
  }
  return v8;
}
