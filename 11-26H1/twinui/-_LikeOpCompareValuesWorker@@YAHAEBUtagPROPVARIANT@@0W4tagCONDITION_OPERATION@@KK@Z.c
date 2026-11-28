/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180297F24
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18029238C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z @ 0x180289E0C (--0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x18028C55C (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180290FFC (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180294460 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180296648 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID Locale,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // r14
  const WCHAR *lpStringValue; // rax
  const unsigned __int16 *v11; // r8
  WCHAR *v12; // rbp
  WCHAR *v13; // rax
  CWordMatch *v14; // rax
  const unsigned __int16 *v15; // r8
  CWordMatch *v16; // rbx
  unsigned int NLSString; // edi
  DWORD v18; // edx
  unsigned int v19; // ebx
  int v20; // r13d
  unsigned int v21; // edx
  WCHAR *v22; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v25; // [rsp+48h] [rbp-30h] BYREF
  int v26; // [rsp+90h] [rbp+18h] BYREF

  v26 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszDefault);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszDefault);
  v12 = (WCHAR *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v18 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 != COP_VALUE_NOTCONTAINS )
        {
          if ( a3 == COP_DOSWILDCARDS )
          {
            LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
          }
          else if ( (unsigned int)(a3 - 12) <= 1 )
          {
            v13 = (WCHAR *)wil::details::heap_allocator::allocate(0x230uLL);
            v25 = v13;
            if ( v13 )
            {
              v14 = CWordMatch::CWordMatch((CWordMatch *)v13, a3);
              v16 = v14;
              if ( v14 )
              {
                *((_DWORD *)v14 + 138) = Locale;
                *((_DWORD *)v14 + 139) = a5;
                if ( Locale == 1042 && !(unsigned int)CScriptAutoDetection::HasScript(g_scriptAutoDetection, v12, v15) )
                  CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                    g_koreanDecomposition,
                    v12,
                    (unsigned __int16 **)v16 + 67);
                if ( (int)StringCchCopyW((char *)v16 + 12, 260LL, (char *)v12) >= 0 )
                {
                  CWordMatch::WordMatch((struct IWordSink *)v16, v9, &v26);
                  v8 = v26;
                }
                CWordMatch::Release(v16);
              }
            }
          }
          return v8;
        }
        NLSString = FindNLSString(Locale, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL);
        return NLSString >> 31;
      }
      v18 = a5 | 0x400000;
    }
LABEL_27:
    NLSString = ~FindNLSString(Locale, v18, v9, -1, v12, -1, 0LL);
    return NLSString >> 31;
  }
  v19 = a5;
  if ( Locale != 1042 || (unsigned int)CScriptAutoDetection::HasScript(g_scriptAutoDetection, v9, v11) )
    goto LABEL_26;
  lpStringSource = 0LL;
  v20 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v20 >= 0 )
  {
    v25 = 0LL;
    v20 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(g_koreanDecomposition, v12, (unsigned __int16 **)&v25);
    if ( v20 >= 0 )
    {
      v21 = v19;
      v22 = (WCHAR *)v25;
      v8 = FindNLSString(0x412u, v21 | 0x100000, lpStringSource, -1, v25, -1, 0LL) >= 0;
      CoTaskMemFree(v22);
      v19 = a5;
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v20 )
  {
LABEL_26:
    v18 = v19 | 0x100000;
    goto LABEL_27;
  }
  return v8;
}
