/*
 * XREFs of ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1800266DC
 * Callers:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x180026580 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18009F7F4 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x180026A80 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocato.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18009F38C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 */

__int64 __fastcall CWcmListener::_RemoveNetworkInterfaceMapEntry(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  char v6; // bl
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  char v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h]

  v12 = a2;
  v3 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      33LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      a2 + 32);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *(_QWORD *)(v12 + 88);
  if ( v4 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(v4 + 32));
    CZeroInitNew::operator delete(*(void **)(v12 + 88));
    *(_QWORD *)(v12 + 88) = 0LL;
    v3 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) == 0 )
      goto LABEL_7;
    v8 = 34LL;
LABEL_19:
    WPP_SF_(*(_QWORD *)(v3 + 16), v8, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v3 = WPP_GLOBAL_Control;
    goto LABEL_7;
  }
  if ( (_UNKNOWN *)v3 != &WPP_GLOBAL_Control && (*(_BYTE *)(v3 + 28) & 4) != 0 )
  {
    v8 = 35LL;
    goto LABEL_19;
  }
LABEL_7:
  v5 = *(_QWORD *)(v12 + 96);
  if ( !v5 )
  {
    if ( (_UNKNOWN *)v3 == &WPP_GLOBAL_Control || (*(_BYTE *)(v3 + 28) & 4) == 0 )
      goto LABEL_10;
    v9 = 37LL;
LABEL_24:
    WPP_SF_(*(_QWORD *)(v3 + 16), v9, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    goto LABEL_10;
  }
  RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(v5 + 32));
  CZeroInitNew::operator delete(*(void **)(v12 + 96));
  *(_QWORD *)(v12 + 96) = 0LL;
  v3 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    v9 = 36LL;
    goto LABEL_24;
  }
LABEL_10:
  v6 = *(_BYTE *)(v12 + 111);
  v10 = *(_OWORD *)(v12 + 32);
  result = std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
             a1 + 184,
             &v11,
             v12);
  if ( v6 )
    result = CWcmListener::_QueueEvent(a1, 3LL, &v10);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    return WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 38LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  return result;
}
