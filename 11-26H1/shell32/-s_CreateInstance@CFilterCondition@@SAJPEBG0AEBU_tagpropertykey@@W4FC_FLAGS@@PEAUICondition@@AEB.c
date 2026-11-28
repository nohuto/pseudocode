/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C758
 * Callers:
 *     ?SetCondition@CDefView@@UEAAJPEAUICondition@@@Z @ 0x180344310 (-SetCondition@CDefView@@UEAAJPEAUICondition@@@Z.c)
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180442B10 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180444550 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18045D5B0 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1804619A4 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?SHCreateFilter@@YAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180533540 (-SHCreateFilter@@YAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     TextToFilterEx @ 0x18053457C (TextToFilterEx.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x1805466FC (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180547280 (CreateFilterConditionFromPropertyValue.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x18014C840 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x18014C880 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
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
  v12 = wil::details::heap_allocator::allocate(0x50uLL);
  v13 = v12;
  if ( v12 )
  {
    *((_DWORD *)v12 + 4) = 1;
    *v12 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    v12[1] = &CFilterCondition::`vftable'{for `IObjectCollection'};
    v12[9] = 0LL;
    if ( !a1 || !a5 || (v11 = CFilterCondition::_Initialize(v12, a1, a2, a3, a4, a5), v11 >= 0) )
      v11 = QISearch(v13, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    CFilterCondition::Release((CFilterCondition *)v13);
  }
  return (unsigned int)v11;
}
