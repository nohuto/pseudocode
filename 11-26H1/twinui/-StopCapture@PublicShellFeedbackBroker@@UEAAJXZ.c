/*
 * XREFs of ?StopCapture@PublicShellFeedbackBroker@@UEAAJXZ @ 0x18021AB50
 * Callers:
 *     <none>
 * Callees:
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021A0F8 (-GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV-$unique_ptr@VIStringFeedbac.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StopCapture(PublicShellFeedbackBroker *this)
{
  char *v1; // rcx
  _QWORD *StringFeedbackEngine; // rax
  __int64 v3; // rax
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this - 16;
  try
  {
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)v1);
    v3 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)StringFeedbackEngine);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x169,
                           (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v4);
  }
  return result;
}
