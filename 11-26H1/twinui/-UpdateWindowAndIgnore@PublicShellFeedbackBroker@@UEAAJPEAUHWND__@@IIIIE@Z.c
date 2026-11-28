/*
 * XREFs of ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z @ 0x18021AC60
 * Callers:
 *     <none>
 * Callees:
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021A0F8 (-GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV-$unique_ptr@VIStringFeedbac.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::UpdateWindowAndIgnore(
        PublicShellFeedbackBroker *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  char *v9; // rcx
  _QWORD *StringFeedbackEngine; // rax
  __int64 v11; // r10
  const char *v12; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = (char *)this - 16;
  try
  {
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)v9);
    v11 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)StringFeedbackEngine);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, char))(*(_QWORD *)v11 + 24LL))(
      v11,
      a3,
      a4,
      a5,
      a6,
      a7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x175,
                           (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v12);
  }
  return result;
}
