/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@2@PEAU32@0@Z @ 0x1800A0EA4
 * Callers:
 *     ??0CWcmListener@@QEAA@XZ @ 0x1800A0C4C (--0CWcmListener@@QEAA@XZ.c)
 *     ??$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@?$_List_buy@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@1@PEAU21@0AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x1800A0E54 (--$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@-$_List_buy@UWNF_NOTIFICATI.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180164518 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(result);
    throw;
  }
  return result;
}
