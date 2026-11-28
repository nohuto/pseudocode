/*
 * XREFs of ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18023F0F0
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18023E5EC (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x18023C58C (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18023E95C (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18023FFC4 (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 */

__int64 __fastcall SortKeyCompareValues(
        const struct tagPROPVARIANT *a1,
        const struct tagPROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  unsigned int v5; // ebx
  WCHAR *v9; // rax
  __int64 v10; // rdx
  BYTE *pData; // rcx
  int v12; // edx
  BYTE *v13; // r10
  BYTE *v14; // r8
  int v15; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT v18; // [rsp+38h] [rbp-40h] BYREF

  v5 = 0;
  *a5 = 0;
  if ( a1->vt == 65 && a1->lVal == 12 && (unsigned int)(a3 - 1) <= 5 )
  {
    v9 = (WCHAR *)PropVariantToStringWithDefault(a2, &pszDefault);
    if ( *v9 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      if ( (unsigned int)GenerateSortKeyForMatching(v9, v10, 0, &v18) )
      {
        pData = a1->bstrblobVal.pData;
        v12 = 0;
        if ( (pData[8] & 2) != 0 )
        {
          v13 = (BYTE *)L"0000000000000000000";
          v12 = 19;
        }
        else
        {
          v13 = a1->bstrblobVal.pData;
          v14 = v13;
          do
          {
            if ( !*(_WORD *)v14 )
              break;
            ++v12;
            v14 += 2;
          }
          while ( (unsigned __int64)v12 < 2 );
        }
        if ( (unsigned int)GenerateSortKeyForMatching(v13, v12, *((_DWORD *)pData + 1), &pvar) )
        {
          v15 = CompareSortKeys(v18.bstrblobVal.pData, v18.ulVal, pvar.bstrblobVal.pData, pvar.ulVal);
          v5 = _SimpleOpCompareResult(v15, a3, a4, a5);
          PropVariantClear_0(&pvar);
        }
        PropVariantClear_0(&v18);
      }
    }
  }
  else if ( !a1->vt )
  {
    *a5 = 1;
  }
  return v5;
}
