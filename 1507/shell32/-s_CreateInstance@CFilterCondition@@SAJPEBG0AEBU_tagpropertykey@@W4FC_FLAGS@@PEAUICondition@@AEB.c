/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EC1C
 * Callers:
 *     SHCreateFilter @ 0x18011EC10 (SHCreateFilter.c)
 *     SHCreateFilterFromFullText @ 0x18020DB00 (SHCreateFilterFromFullText.c)
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180222170 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z @ 0x18027B740 (-SetCondition@CDefView@@UEAAJPEAUICondition@@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18030C47C (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18036A52C (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180379300 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     TextToFilterEx @ 0x1804F985C (TextToFilterEx.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180517DB8 (CreateFilterConditionFromPropertyValue.c)
 *     CreateFilterConditionRange @ 0x18051812C (CreateFilterConditionRange.c)
 *     CreateFilterConditionValueEx @ 0x180518210 (CreateFilterConditionValueEx.c)
 *     ExpandWordWheelFilter @ 0x180518494 (ExpandWordWheelFilter.c)
 *     IFilterCondition_SetCondition @ 0x180518A74 (IFilterCondition_SetCondition.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x18051C45C (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     SHCombineMultipleFilterConditions @ 0x1805217EC (SHCombineMultipleFilterConditions.c)
 *     SHLoadFilterFromStream @ 0x180521CA0 (SHLoadFilterFromStream.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x18011F0BC (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x18011F1D0 (-Release@CFilterCondition@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterCondition::s_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        IID *riid,
        void **ppv)
{
  HRESULT v11; // edi
  _QWORD *v12; // rax
  void *v13; // rbx

  v11 = -2147024882;
  *ppv = 0LL;
  v12 = DirectUI::HAllocAndZero((DirectUI *)0x50);
  v13 = v12;
  if ( v12 )
  {
    *((_DWORD *)v12 + 4) = 1;
    *v12 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    v12[1] = &CFilterCondition::`vftable'{for `IObjectCollection'};
    v12[9] = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    if ( a1 && a5 )
      v11 = CFilterCondition::_Initialize(v13, a1, a2, a3, a4, a5);
    else
      v11 = 0;
    if ( v11 >= 0 )
      v11 = QISearch(v13, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    CFilterCondition::Release((CFilterCondition *)v13);
  }
  return (unsigned int)v11;
}
