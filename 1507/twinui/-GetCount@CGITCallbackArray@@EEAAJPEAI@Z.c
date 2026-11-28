/*
 * XREFs of ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18001E1A4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_b833a1123963f735a57d6eca10a1194b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180034420 (-Run@-$CTaskWrapper@V_lambda_b833a1123963f735a57d6eca10a1194b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _lambda_070c5a7c509c58cb4e952726220ea35c_::operator() @ 0x180053BC0 (_lambda_070c5a7c509c58cb4e952726220ea35c_--operator().c)
 *     _lambda_da585fcddf9396a0a60461eb7976902d_::operator() @ 0x18005805C (_lambda_da585fcddf9396a0a60461eb7976902d_--operator().c)
 *     _lambda_081674924eed1d3b0f9dba6585963fe9_::operator() @ 0x180060CC0 (_lambda_081674924eed1d3b0f9dba6585963fe9_--operator().c)
 *     _lambda_c694622e6005efc5e4f98152f6d35a26_::operator() @ 0x180061508 (_lambda_c694622e6005efc5e4f98152f6d35a26_--operator().c)
 *     _lambda_f2bd5aa84edcc442b9ab99846a29179c_::operator() @ 0x18009E6E8 (_lambda_f2bd5aa84edcc442b9ab99846a29179c_--operator().c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A529C (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x1800C4420 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800C4A10 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGITCallbackArray::GetCount(CGITCallbackArray *this, unsigned int *a2)
{
  unsigned __int64 v2; // rax

  v2 = *((_QWORD *)this + 3);
  if ( v2 > 0xFFFFFFFF )
  {
    *a2 = -1;
    return 2147942934LL;
  }
  else
  {
    *a2 = v2;
    return 0LL;
  }
}
