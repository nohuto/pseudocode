/*
 * XREFs of ??$BeginInvoke@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@Z @ 0x1803A2E54
 * Callers:
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1803A8E60 (-OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$Make@V?$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@AEBV_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@@12@AEBV_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@Z @ 0x1803A39AC (--$Make@V-$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@AEBV_lambda_20c03.c)
 */

__int64 __fastcall BeginInvoke<_lambda_20c035bb1a6b2b7fffd753f0d492bdef_>(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make<CDispatchNotification<_lambda_20c035bb1a6b2b7fffd753f0d492bdef_>,_lambda_20c035bb1a6b2b7fffd753f0d492bdef_ const &>(&v5);
  v2 = v5;
  if ( v5 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
