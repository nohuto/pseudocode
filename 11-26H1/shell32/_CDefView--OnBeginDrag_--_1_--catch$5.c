/*
 * XREFs of _CDefView::OnBeginDrag_::_1_::catch$5 @ 0x1805CDE3C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EFCE0 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDefView::OnBeginDrag_::_1_::catch_5(__int64 a1, __int64 a2)
{
  const char *v3; // r9
  std::_Ref_count_base *v4; // rcx

  *(_OWORD *)(a2 + 72) = 0LL;
  std::shared_ptr<Composition>::operator=((_QWORD *)(a2 + 56), (__int64 *)(a2 + 72));
  v4 = *(std::_Ref_count_base **)(a2 + 80);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 216),
    (void *)0xD22,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    v3);
  return 0LL;
}
