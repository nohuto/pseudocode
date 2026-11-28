/*
 * XREFs of ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1802186BC
 * Callers:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x1802167A0 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180217EB8 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1802184D0 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x180219AF4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std_ea_180219AF4.c)
 *     WPP_SF__guid_ @ 0x18021A434 (WPP_SF__guid_.c)
 */

void __fastcall CWcmListener::_RemoveNetworkInterfaceMapEntry(__int64 a1, __int64 a2)
{
  PVOID *v3; // rcx
  __int64 v4; // rdx
  USHORT v5; // dx
  __int64 v6; // rdx
  USHORT v7; // dx
  char v8; // bl
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h]

  v11 = a2;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, a2 + 32);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v4 = *(_QWORD *)(v11 + 88);
  if ( v4 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(v4 + 32));
    operator delete(*(void **)(v11 + 88));
    *(_QWORD *)(v11 + 88) = 0LL;
    v3 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v5 = 34;
LABEL_11:
      WPP_SF_((TRACEHANDLE)v3[2], v5, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  else if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 4) != 0 )
  {
    v5 = 35;
    goto LABEL_11;
  }
  v6 = *(_QWORD *)(v11 + 96);
  if ( v6 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(v6 + 32));
    operator delete(*(void **)(v11 + 96));
    *(_QWORD *)(v11 + 96) = 0LL;
    v3 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v7 = 36;
LABEL_19:
      WPP_SF_((TRACEHANDLE)v3[2], v7, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    }
  }
  else if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 4) != 0 )
  {
    v7 = 37;
    goto LABEL_19;
  }
  v8 = *(_BYTE *)(v11 + 111);
  v9 = *(_OWORD *)(v11 + 32);
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
    a1 + 184,
    &v10,
    v11);
  if ( v8 )
    CWcmListener::_QueueEvent(a1, 3, &v9, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
}
