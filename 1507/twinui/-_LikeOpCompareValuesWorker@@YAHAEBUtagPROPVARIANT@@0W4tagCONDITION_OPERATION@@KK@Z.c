/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1805337D8
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1805328CC (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180513C8C (--2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x180532854 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180532CC0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180532E68 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180544C2C (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180544FB4 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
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
  const struct std::nothrow_t *v11; // rdx
  unsigned __int16 *v12; // r14
  _DWORD *v13; // rbx
  int v14; // r9d
  DWORD v15; // edx
  int NLSString; // eax
  unsigned int v17; // r13d
  int v18; // r12d
  WCHAR *v19; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v22; // [rsp+48h] [rbp-30h] BYREF
  int v23; // [rsp+90h] [rbp+18h] BYREF

  v23 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszStr1);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszStr1);
  v12 = (unsigned __int16 *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v15 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 == COP_VALUE_NOTCONTAINS )
        {
          LOBYTE(v8) = FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( a3 == COP_DOSWILDCARDS )
        {
          LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(a3 - 12) <= 1 )
        {
          v13 = CZeroInitNew::operator new(0x230uLL, v11);
          if ( v13 )
          {
            v13[2] = 1;
            *(_QWORD *)v13 = &CWordMatch::`vftable';
            *((_QWORD *)v13 + 67) = 0LL;
            v13[137] = a3;
          }
          else
          {
            v13 = 0LL;
          }
          if ( v13 )
          {
            if ( (int)CWordMatch::Initialize((CWordMatch *)v13, v12, a4, a5) >= 0 )
            {
              CWordMatch::WordMatch((CWordMatch *)v13, (const unsigned __int16 *)v9, &v23, v14);
              v8 = v23;
            }
            CWordMatch::Release((CWordMatch *)v13);
          }
        }
        return v8;
      }
      v15 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v15, v9, -1, lpStringValue, -1, 0LL);
LABEL_27:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  v17 = a5;
  if ( a4 != 1042
    || CScriptAutoDetection::HasScript(
         (CScriptAutoDetection *)&g_scriptAutoDetection,
         (const unsigned __int16 *)v9,
         L"Hang") )
  {
    goto LABEL_26;
  }
  v18 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (CKoreanDecomposition *)&g_koreanDecomposition,
          (const unsigned __int16 *)v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v18 >= 0 )
  {
    v18 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (CKoreanDecomposition *)&g_koreanDecomposition,
            v12,
            (unsigned __int16 **)&v22);
    if ( v18 >= 0 )
    {
      v19 = (WCHAR *)v22;
      LOBYTE(v8) = FindNLSString(0x412u, v17 | 0x100000, lpStringSource, -1, v22, -1, 0LL) >= 0;
      CoTaskMemFree_0(v19);
    }
    CoTaskMemFree_0((LPVOID)lpStringSource);
  }
  if ( v18 )
  {
LABEL_26:
    NLSString = FindNLSString(a4, v17 | 0x100000, v9, -1, (LPCWSTR)v12, -1, 0LL);
    v8 = 0;
    goto LABEL_27;
  }
  return v8;
}
