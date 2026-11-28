/*
 * XREFs of ??$BeginInvoke@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Z @ 0x1803A2F78
 * Callers:
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ @ 0x1803AD7A0 (-_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$Make@V?$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@@12@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Z @ 0x1803A3A58 (--$Make@V-$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@AEBV_lambda_d20ab.c)
 */

__int64 __fastcall BeginInvoke<_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_>(__int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::WRL::Details::Make<CDispatchNotification<_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_>,_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_ const &>(&v5);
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
