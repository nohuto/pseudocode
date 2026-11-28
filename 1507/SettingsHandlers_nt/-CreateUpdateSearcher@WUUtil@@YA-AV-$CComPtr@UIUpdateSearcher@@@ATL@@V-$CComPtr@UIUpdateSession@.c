/*
 * XREFs of ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x180213B08
 * Callers:
 *     ?StartSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180214C14 (-StartSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x18020B664 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall WUUtil::CreateUpdateSearcher(_QWORD *a1, _QWORD *a2, char a3)
{
  int v6; // eax
  int v7; // eax
  unsigned __int16 v8; // si
  int v9; // eax

  *a1 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a2 + 96LL))(*a2, a1);
  THROW_HR_IF_FAILED(v6);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 112LL))(*a1, 0LL);
  THROW_HR_IF_FAILED(v7);
  if ( a3 )
    v8 = -1;
  else
    v8 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 168LL))(*a1, v8);
  THROW_HR_IF_FAILED(v9);
  if ( *a2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
  return a1;
}
