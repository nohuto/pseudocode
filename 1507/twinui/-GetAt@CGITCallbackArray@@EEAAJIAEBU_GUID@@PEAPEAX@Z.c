/*
 * XREFs of ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480
 * Callers:
 *     _lambda_9b87b94970d3e66af3d980bca7c40f0c_::operator() @ 0x18000B350 (_lambda_9b87b94970d3e66af3d980bca7c40f0c_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_b833a1123963f735a57d6eca10a1194b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180034420 (-Run@-$CTaskWrapper@V_lambda_b833a1123963f735a57d6eca10a1194b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x180035D84 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x180035E38 (-begin@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 *     _lambda_070c5a7c509c58cb4e952726220ea35c_::operator() @ 0x180053BC0 (_lambda_070c5a7c509c58cb4e952726220ea35c_--operator().c)
 *     _lambda_081674924eed1d3b0f9dba6585963fe9_::operator() @ 0x180060CC0 (_lambda_081674924eed1d3b0f9dba6585963fe9_--operator().c)
 *     _lambda_c694622e6005efc5e4f98152f6d35a26_::operator() @ 0x180061508 (_lambda_c694622e6005efc5e4f98152f6d35a26_--operator().c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x18009E820 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAA.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A529C (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x1800C4420 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 * Callees:
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036790 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGITCallbackArray::GetAt(
        CGITCallbackArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  CGITCookieObject *v4; // rdi
  __int64 (__fastcall *v5)(CGITCookieObject *__hidden, const struct _GUID *, void **); // rsi

  *a4 = 0LL;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) )
    return 2147942487LL;
  v4 = *(CGITCookieObject **)(*((_QWORD *)this + 2) + 8LL * a2);
  v5 = *(__int64 (__fastcall **)(CGITCookieObject *__hidden, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CGITCookieObject::GetInterface )
    return CGITCookieObject::GetInterface(v4, a3, a4);
  else
    return v5(v4, a3, a4);
}
