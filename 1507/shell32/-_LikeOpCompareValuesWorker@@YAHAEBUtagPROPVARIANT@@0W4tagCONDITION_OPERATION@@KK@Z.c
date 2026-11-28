/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18051A628
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x18051971C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x1805196A4 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180519B20 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180519CF0 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x18057D2D0 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18057D764 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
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
  unsigned __int16 *v11; // r14
  _DWORD *v12; // rbx
  DWORD v13; // edx
  int NLSString; // eax
  unsigned int v15; // r13d
  int v16; // r12d
  WCHAR *v17; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v20; // [rsp+48h] [rbp-30h] BYREF
  int v21; // [rsp+90h] [rbp+18h] BYREF

  v21 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pvParam);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pvParam);
  v11 = (unsigned __int16 *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v13 = a5 | 0x200000;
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
          v12 = DirectUI::HAllocAndZero((DirectUI *)0x230);
          if ( v12 )
          {
            v12[2] = 1;
            *(_QWORD *)v12 = &CWordMatch::`vftable';
            *((_QWORD *)v12 + 67) = 0LL;
            v12[137] = a3;
          }
          else
          {
            v12 = 0LL;
          }
          if ( v12 )
          {
            if ( (int)CWordMatch::Initialize((CWordMatch *)v12, v11, a4, a5) >= 0 )
            {
              CWordMatch::WordMatch((CWordMatch *)v12, v9, &v21);
              v8 = v21;
            }
            CWordMatch::Release((CWordMatch *)v12);
          }
        }
        return v8;
      }
      v13 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v13, v9, -1, lpStringValue, -1, 0LL);
LABEL_27:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  v15 = a5;
  if ( a4 != 1042 || CScriptAutoDetection::HasScript((CScriptAutoDetection *)&g_scriptAutoDetection, v9, L"Hang") )
    goto LABEL_26;
  v16 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (CKoreanDecomposition *)&g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v16 >= 0 )
  {
    v16 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (CKoreanDecomposition *)&g_koreanDecomposition,
            v11,
            (unsigned __int16 **)&v20);
    if ( v16 >= 0 )
    {
      v17 = (WCHAR *)v20;
      LOBYTE(v8) = FindNLSString(0x412u, v15 | 0x100000, lpStringSource, -1, v20, -1, 0LL) >= 0;
      CoTaskMemFree(v17);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v16 )
  {
LABEL_26:
    NLSString = FindNLSString(a4, v15 | 0x100000, v9, -1, v11, -1, 0LL);
    v8 = 0;
    goto LABEL_27;
  }
  return v8;
}
