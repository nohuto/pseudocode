/*
 * XREFs of ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1800A0580
 * Callers:
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18009F7F4 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18009FC78 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x180026A80 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocato.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1_INTERFACE_PROPERTIES@@QEAA@XZ @ 0x18009EDCC (--1_INTERFACE_PROPERTIES@@QEAA@XZ.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18009F38C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18009FBB8 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x1800A10F8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x1800B4B84 (--$_Buynode@U-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INT.c)
 *     ??4?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B927C (--4-$unique_ptr@U_WNF_CONTEXT@@U-$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEA.c)
 *     ??$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA?AU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@0@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@Z @ 0x1800BA2F0 (--$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA-AU-$pair@U_GUID@@U_INTERFACE_PROPERT.c)
 *     ??$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA?AV?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@XZ @ 0x1800BC134 (--$make_unique_nothrow@U_WNF_CONTEXT@@$$$V@wil@@YA-AV-$unique_ptr@U_WNF_CONTEXT@@U-$default_dele.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 *     WPP_SF__guid_LL @ 0x1805D9010 (WPP_SF__guid_LL.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CWcmListener::_AddNetworkInterfaceMapEntry(CWcmListener *this, struct _GUID *a2, WNF_STATE_NAME a3)
{
  __int128 *v3; // r13
  CWcmListener *v4; // r15
  int v5; // r14d
  CWcmListener **v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 unique; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 *v13; // rdi
  CWcmListener *v14; // rcx
  int v15; // r8d
  __int64 v16; // rcx
  unsigned int v18; // eax
  unsigned int v19; // eax
  ULONG BufferSize; // [rsp+30h] [rbp-3C8h] BYREF
  int v21; // [rsp+34h] [rbp-3C4h]
  CWcmListener **v22; // [rsp+38h] [rbp-3C0h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-3B8h] BYREF
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-3B0h] BYREF
  _DWORD v25[3]; // [rsp+60h] [rbp-398h] BYREF
  char v26; // [rsp+6Ch] [rbp-38Ch]
  char v27; // [rsp+6Dh] [rbp-38Bh]
  char v28; // [rsp+6Eh] [rbp-38Ah]
  __int64 v29; // [rsp+70h] [rbp-388h]
  __int64 v30; // [rsp+78h] [rbp-380h]
  __int64 v31; // [rsp+80h] [rbp-378h]
  struct _WNF_CONTEXT *v32; // [rsp+88h] [rbp-370h]
  __int64 v33; // [rsp+90h] [rbp-368h]
  int v34; // [rsp+98h] [rbp-360h]
  char v35; // [rsp+9Ch] [rbp-35Ch]
  char v36; // [rsp+9Dh] [rbp-35Bh]
  char v37; // [rsp+9Eh] [rbp-35Ah]
  bool v38; // [rsp+9Fh] [rbp-359h]
  int v39; // [rsp+A0h] [rbp-358h]
  __int64 v40; // [rsp+A8h] [rbp-350h]
  __int64 v41; // [rsp+B0h] [rbp-348h]
  CWcmListener *v42; // [rsp+C0h] [rbp-338h]
  const struct _GUID *v43; // [rsp+C8h] [rbp-330h]
  __int64 v44; // [rsp+D0h] [rbp-328h]
  WNF_STATE_NAME StateName; // [rsp+D8h] [rbp-320h] BYREF
  char v46[16]; // [rsp+E0h] [rbp-318h] BYREF
  char v47[96]; // [rsp+F0h] [rbp-308h] BYREF
  char Buffer[16]; // [rsp+150h] [rbp-2A8h] BYREF
  int v49; // [rsp+160h] [rbp-298h]

  v44 = -2LL;
  v3 = (__int128 *)a2;
  v4 = this;
  v42 = this;
  v43 = a2;
  StateName = a3;
  v5 = 0;
  v6 = 0LL;
  v22 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 23LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = 5;
  if ( *((_DWORD *)v4 + 57) != 5 )
  {
    BufferSize = 604;
    v19 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, Buffer, &BufferSize);
    a3 = (WNF_STATE_NAME)v19;
    v23 = v19;
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        24LL,
        &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
        v19,
        BufferSize);
      v7 = WPP_GLOBAL_Control;
      a3 = (WNF_STATE_NAME)v23;
    }
    if ( (a3.Data[0] & 0x80000000) == 0 && BufferSize >= 0x25C )
      v8 = v49;
  }
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 4) != 0 )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))WPP_SF__guid_LL)(
      *(_QWORD *)(v7 + 16),
      a2,
      a3,
      v3,
      v8,
      *((_DWORD *)v4 + 57));
  v38 = *((_DWORD *)v4 + 57) == v8;
  v25[0] = 0;
  v25[2] = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 1;
  v39 = 0;
  v40 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v23, (char *)v4 + 144);
  if ( !v38 )
    goto LABEL_45;
  unique = wil::make_unique_nothrow<_WNF_CONTEXT,>(ChangeStamp);
  wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::operator=(&v22, unique);
  if ( *(_QWORD *)ChangeStamp )
    CZeroInitNew::operator delete(*(void **)ChangeStamp);
  v6 = v22;
  if ( v22 )
  {
    *v22 = v4;
    *((_DWORD *)v6 + 2) = 2;
    *(_OWORD *)((char *)v6 + 12) = *v3;
    v6[4] = 0LL;
    *(CWcmListener **)((char *)v6 + 44) = (CWcmListener *)StateName;
    v32 = (struct _WNF_CONTEXT *)v6;
LABEL_45:
    try
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF__guid_(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          27LL,
          &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
          v3);
      v10 = std::make_pair<_GUID const &,_INTERFACE_PROPERTIES &>(v46, v3, v25);
      v11 = std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,_INTERFACE_PROPERTIES>>(
              (char *)v4 + 184,
              v10);
      v13 = *(__int64 **)std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
                           (char *)v4 + 184,
                           ChangeStamp,
                           v12,
                           v11 + 32,
                           v11);
      _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)v47);
      if ( v38 && (v5 = CWcmListener::_SubscribeWnf(v14, v32, v15), v21 = v5, v5 < 0) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
          (_QWORD *)v4 + 23,
          ChangeStamp,
          v13);
      }
      else
      {
        v6 = 0LL;
        v22 = 0LL;
      }
    }
    catch ( ... )
    {
      v18 = wil::ResultFromCaughtException(v14);
      v21 = v18;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 28LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v18);
      v5 = v21;
      v6 = v22;
      v4 = v42;
      v3 = (__int128 *)v43;
    }
    if ( v5 >= 0 && v38 )
      CWcmListener::_QueueEvent((__int64)v4, 2, v3, 0);
    v16 = WPP_GLOBAL_Control;
    goto LABEL_23;
  }
  v16 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 26LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v16 = WPP_GLOBAL_Control;
  }
  v5 = -2147024882;
LABEL_23:
  if ( (_UNKNOWN *)v16 != &WPP_GLOBAL_Control && (*(_BYTE *)(v16 + 28) & 4) != 0 )
    WPP_SF_d(*(_QWORD *)(v16 + 16), 29LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, (unsigned int)v5);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v23);
  _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)v25);
  if ( v6 )
    CZeroInitNew::operator delete(v6);
  return (unsigned int)v5;
}
