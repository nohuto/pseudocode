/*
 * XREFs of ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18058CCC0
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18008F0D0 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18008F2F0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18008FECC (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18058C2F0 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall SortKeyCompareValues(
        const struct tagPROPVARIANT *a1,
        const struct tagPROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  bool v5; // zf
  unsigned int v9; // edi
  WCHAR *v10; // rax
  __int64 v11; // rdx
  BYTE *pData; // r8
  BYTE *v13; // rcx
  int v14; // edx
  unsigned int ulVal; // ebx
  unsigned int v16; // edi
  size_t v17; // r8
  int v18; // eax
  PROPVARIANT Size; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-18h] BYREF

  v5 = a1->vt == 65;
  v9 = 0;
  *a5 = 0;
  if ( v5 )
  {
    if ( a1->lVal == 12 && (unsigned int)(a3 - 1) <= 5 )
    {
      v10 = (WCHAR *)PropVariantToStringWithDefault(a2, &pszStart);
      if ( *v10 )
      {
        memset(&pvar, 0, sizeof(pvar));
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
        if ( (unsigned int)GenerateSortKeyForMatching(v10, v11, 0, (__int64)&pvar) )
        {
          pData = a1->bstrblobVal.pData;
          if ( (pData[8] & 2) != 0 )
          {
            v13 = (BYTE *)L"0000000000000000000";
            v14 = 19;
          }
          else
          {
            v14 = 0;
            v13 = a1->bstrblobVal.pData;
            do
            {
              if ( !*(_WORD *)&pData[2 * v14] )
                break;
              ++v14;
            }
            while ( (unsigned int)v14 < 2 );
          }
          memset(&Size, 0, sizeof(Size));
          if ( (unsigned int)GenerateSortKeyForMatching(v13, v14, *((_DWORD *)pData + 1), (__int64)&Size) )
          {
            ulVal = Size.ulVal;
            v16 = pvar.ulVal;
            v17 = pvar.ulVal;
            if ( pvar.lVal >= (unsigned int)Size.lVal )
              v17 = Size.ulVal;
            v18 = memcmp_0(pvar.bstrblobVal.pData, Size.bstrblobVal.pData, v17);
            if ( !v18 && ulVal != v16 )
              v18 = ulVal < v16 ? 1 : -1;
            v9 = _SimpleOpCompareResult(v18, a3, a4, a5);
            PropVariantClear(&Size);
          }
          PropVariantClear(&pvar);
        }
      }
    }
  }
  else if ( !a1->vt )
  {
    *a5 = 1;
  }
  return v9;
}
