/*
 * XREFs of ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18021AE70
 * Callers:
 *     ?Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18021AC20 (-Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 * Callees:
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021A0F8 (-GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV-$unique_ptr@VIStringFeedbac.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::remove_CaptureProcessed(PublicShellFeedbackBroker *this, unsigned int a2)
{
  char *v3; // rcx
  _QWORD *StringFeedbackEngine; // rax
  __int64 v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char *)this - 16;
  try
  {
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)v3);
    v5 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)StringFeedbackEngine);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18A,
                           (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v6);
  }
  return result;
}
