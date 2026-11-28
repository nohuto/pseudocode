/*
 * XREFs of ??$_Buynode@AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@?$_List_buy@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@1@PEAU21@0AEBUWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@Z @ 0x1800A0E54
 * Callers:
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1800A03A8 (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@PEAX@2@PEAU32@0@Z @ 0x1800A0EA4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmList.c)
 */

__int64 __fastcall std::_List_buy<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::_Buynode<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  result = std::_List_alloc<0,std::_List_base_types<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>>::_Buynode0(
             a1,
             a2,
             a3);
  try
  {
    if ( result != -16 )
    {
      *(_OWORD *)(result + 16) = *(_OWORD *)a4;
      *(_OWORD *)(result + 32) = *(_OWORD *)(a4 + 16);
      *(_QWORD *)(result + 48) = *(_QWORD *)(a4 + 32);
    }
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete((void *)result);
    throw;
  }
  return result;
}
