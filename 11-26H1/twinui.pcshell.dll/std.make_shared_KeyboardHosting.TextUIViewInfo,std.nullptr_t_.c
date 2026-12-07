/*
 * XREFs of ??$make_shared@UTextUIViewInfo@KeyboardHosting@@$$T@std@@YA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@$$QEA$$T@Z
 * Callers:
 *     ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0TextUIViewInfo@KeyboardHosting@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<KeyboardHosting::TextUIViewInfo,std::nullptr_t>(
        _QWORD *a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2)
{
  _DWORD *v4; // rdi
  _QWORD *result; // rax

  v4 = operator new(208LL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<KeyboardHosting::TextUIViewInfo>::`vftable';
  KeyboardHosting::TextUIViewInfo::TextUIViewInfo((KeyboardHosting::TextUIViewInfo *)(v4 + 4), *a2);
  result = a1;
  *a1 = v4 + 4;
  a1[1] = v4;
  return result;
}
