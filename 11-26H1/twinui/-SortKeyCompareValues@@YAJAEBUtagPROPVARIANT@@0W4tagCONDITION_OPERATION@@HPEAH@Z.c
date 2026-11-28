/*
 * XREFs of ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180295A00
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180088BC4 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1800954EC (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1800FD768 (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18028D47C (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x18038E84C (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 */

__int64 __fastcall SortKeyCompareValues(
        const struct tagPROPVARIANT *a1,
        const struct tagPROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  unsigned int v5; // ebx
  bool v6; // zf
  WCHAR *v10; // rax
  __int64 v11; // rdx
  BYTE *pData; // r8
  unsigned int v13; // edx
  BYTE *v14; // rcx
  BYTE *v15; // rax
  int v16; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT v19; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0;
  v6 = a1->vt == 65;
  *a5 = 0;
  if ( v6 )
  {
    if ( a1->lVal == 12 && (unsigned int)(a3 - 1) <= 5 )
    {
      v10 = (WCHAR *)PropVariantToStringWithDefault(a2, &pszDefault);
      if ( *v10 )
      {
        memset(&v19, 0, sizeof(v19));
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
        if ( (unsigned int)GenerateSortKeyForMatching(v10, v11, 0, (__int64)&v19) )
        {
          pData = a1->bstrblobVal.pData;
          v13 = 0;
          if ( (pData[8] & 2) != 0 )
          {
            v14 = (BYTE *)L"0000000000000000000";
            v13 = 19;
          }
          else
          {
            v14 = a1->bstrblobVal.pData;
            v15 = v14;
            do
            {
              if ( !*(_WORD *)v15 )
                break;
              ++v13;
              v15 += 2;
            }
            while ( v13 < 2 );
          }
          memset(&pvar, 0, sizeof(pvar));
          if ( (unsigned int)GenerateSortKeyForMatching(v14, v13, *((_DWORD *)pData + 1), (__int64)&pvar) )
          {
            v16 = CompareSortKeys(v19.bstrblobVal.pData, v19.ulVal, pvar.bstrblobVal.pData, pvar.ulVal);
            v5 = _SimpleOpCompareResult(v16, a3, a4, a5);
            PropVariantClear(&pvar);
          }
          PropVariantClear(&v19);
        }
      }
    }
  }
  else if ( !a1->vt )
  {
    *a5 = 1;
  }
  return v5;
}
