/*
 * XREFs of ??$_Move_unchecked@PEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@PEAV10@00@Z
 * Callers:
 *     ?RemoveViewInfoByView@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

_QWORD *__fastcall std::_Move_unchecked<std::shared_ptr<KeyboardHosting::TextUIViewInfo> *,std::shared_ptr<KeyboardHosting::TextUIViewInfo> *>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 *i; // rdi

  for ( i = a1; i != a2; i += 2 )
  {
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)a3, (HSTRING_HEADER *)i);
    a3 += 2;
  }
  return a3;
}
