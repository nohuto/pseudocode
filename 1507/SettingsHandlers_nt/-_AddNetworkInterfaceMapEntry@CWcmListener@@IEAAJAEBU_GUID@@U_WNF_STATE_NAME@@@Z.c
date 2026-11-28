/*
 * XREFs of ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180216984
 * Callers:
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180217EB8 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x180218BF8 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800231F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x1802154CC (--$_Buynode@U-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INT.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x1802156EC (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ??$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA?AU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@0@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@Z @ 0x180215870 (--$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA-AU-$pair@U_GUID@@U_INTERFACE_PROPERT.c)
 *     ??$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA?AV?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@XZ @ 0x180215938 (--$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA-AV-$unique_ptr@U_WNF_CONTEXT@@U-$default_dele.c)
 *     ??1_INTERFACE_PROPERTIES@@QEAA@XZ @ 0x180215DA4 (--1_INTERFACE_PROPERTIES@@QEAA@XZ.c)
 *     ??4?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180215DDC (--4-$unique_ptr@U_WNF_CONTEXT@@U-$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEA.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1802184D0 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x1802189C4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x180219AF4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std_ea_180219AF4.c)
 *     WPP_SF__guid_ @ 0x18021A434 (WPP_SF__guid_.c)
 *     WPP_SF__guid_LL @ 0x18021A510 (WPP_SF__guid_LL.c)
 *     WPP_SF_DD @ 0x18021A6C0 (WPP_SF_DD_ea_18021A6C0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CWcmListener::_AddNetworkInterfaceMapEntry(CWcmListener *this, struct _GUID *a2, WNF_STATE_NAME a3)
{
  __int128 *v3; // r13
  CWcmListener *v4; // r15
  int v5; // r14d
  CWcmListener **v6; // rbx
  PVOID *v7; // rcx
  int v8; // edi
  unsigned __int32 v9; // eax
  void **unique; // rax
  PVOID *v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdi
  CWcmListener *v16; // rcx
  int v18; // eax
  ULONG BufferSize; // [rsp+30h] [rbp-3C8h] BYREF
  int v20; // [rsp+34h] [rbp-3C4h]
  CWcmListener **v21; // [rsp+38h] [rbp-3C0h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+40h] [rbp-3B8h] BYREF
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-3B0h] BYREF
  _DWORD v24[3]; // [rsp+60h] [rbp-398h] BYREF
  char v25; // [rsp+6Ch] [rbp-38Ch]
  char v26; // [rsp+6Dh] [rbp-38Bh]
  char v27; // [rsp+6Eh] [rbp-38Ah]
  __int64 v28; // [rsp+70h] [rbp-388h]
  __int64 v29; // [rsp+78h] [rbp-380h]
  __int64 v30; // [rsp+80h] [rbp-378h]
  struct _WNF_CONTEXT *v31; // [rsp+88h] [rbp-370h]
  __int64 v32; // [rsp+90h] [rbp-368h]
  int v33; // [rsp+98h] [rbp-360h]
  char v34; // [rsp+9Ch] [rbp-35Ch]
  char v35; // [rsp+9Dh] [rbp-35Bh]
  char v36; // [rsp+9Eh] [rbp-35Ah]
  bool v37; // [rsp+9Fh] [rbp-359h]
  int v38; // [rsp+A0h] [rbp-358h]
  __int64 v39; // [rsp+A8h] [rbp-350h]
  __int64 v40; // [rsp+B0h] [rbp-348h]
  CWcmListener *v41; // [rsp+C0h] [rbp-338h]
  const struct _GUID *v42; // [rsp+C8h] [rbp-330h]
  __int64 v43; // [rsp+D0h] [rbp-328h]
  WNF_STATE_NAME StateName; // [rsp+D8h] [rbp-320h] BYREF
  __int128 v45; // [rsp+E0h] [rbp-318h] BYREF
  char v46[96]; // [rsp+F0h] [rbp-308h] BYREF
  char Buffer[16]; // [rsp+150h] [rbp-2A8h] BYREF
  int v48; // [rsp+160h] [rbp-298h]

  v43 = -2LL;
  v3 = (__int128 *)a2;
  v4 = this;
  v41 = this;
  v42 = a2;
  StateName = a3;
  v5 = 0;
  v6 = 0LL;
  v21 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = 5;
  if ( *((_DWORD *)v4 + 57) != 5 )
  {
    BufferSize = 604;
    v9 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, Buffer, &BufferSize);
    a3 = (WNF_STATE_NAME)v9;
    LODWORD(v22) = v9;
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, v9, v9, BufferSize);
      v7 = (PVOID *)WPP_GLOBAL_Control;
      a3 = (WNF_STATE_NAME)(unsigned int)v22;
    }
    if ( (a3.Data[0] & 0x80000000) == 0 && BufferSize >= 0x25C )
      v8 = v48;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 4) != 0 )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))WPP_SF__guid_LL)(
      v7[2],
      a2,
      a3,
      v3,
      v8,
      *((_DWORD *)v4 + 57));
  v37 = *((_DWORD *)v4 + 57) == v8;
  v24[0] = 0;
  v24[2] = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 1;
  v38 = 0;
  v39 = 0LL;
  v40 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v22, (_RTL_CRITICAL_SECTION *)((char *)v4 + 144));
  if ( !v37 )
    goto LABEL_44;
  unique = (void **)wil::make_unique_nothrow<_WNF_CONTEXT,>(ChangeStamp);
  wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::operator=((void **)&v21, unique);
  if ( *(_QWORD *)ChangeStamp )
    operator delete(*(void **)ChangeStamp);
  v6 = v21;
  if ( v21 )
  {
    *v21 = v4;
    *((_DWORD *)v6 + 2) = 2;
    *(_OWORD *)((char *)v6 + 12) = *v3;
    v6[4] = 0LL;
    *(CWcmListener **)((char *)v6 + 44) = (CWcmListener *)StateName;
    v31 = (struct _WNF_CONTEXT *)v6;
LABEL_44:
    try
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v3);
      v12 = std::make_pair<_GUID const &,_INTERFACE_PROPERTIES &>(&v45, v3, (const struct _INTERFACE_PROPERTIES *)v24);
      v13 = std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,_INTERFACE_PROPERTIES>>(
              (__int64)v4 + 184,
              v12);
      v15 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
                         (__int64 *)v4 + 23,
                         (__int64)ChangeStamp,
                         v14,
                         (const void *)(v13 + 32),
                         v13);
      _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)v46);
      if ( v37 && (v5 = CWcmListener::_SubscribeWnf(v16, v31), v20 = v5, v5 < 0) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
          (char *)v4 + 184,
          ChangeStamp,
          v15);
      }
      else
      {
        v6 = 0LL;
        v21 = 0LL;
      }
    }
    catch ( ... )
    {
      v18 = wil::ResultFromCaughtException(v16);
      v20 = v18;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v18);
      v5 = v20;
      v6 = v21;
      v4 = v41;
      v3 = (__int128 *)v42;
    }
    if ( v5 >= 0 && v37 )
      CWcmListener::_QueueEvent(v4, 2LL, v3);
    v11 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_34;
  }
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = -2147024882;
LABEL_34:
  if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 4) != 0 )
    WPP_SF_D((TRACEHANDLE)v11[2], 0x1Du, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v22);
  _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)v24);
  if ( v6 )
    operator delete(v6);
  return (unsigned int)v5;
}
