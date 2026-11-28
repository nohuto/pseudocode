/*
 * XREFs of ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18009F7F4
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18009F6CC (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1800266DC (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18009F38C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18009F5FC (-_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1800A0580 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800A0F0C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 *     WPP_SF_LLLL @ 0x1805D8DC8 (WPP_SF_LLLL.c)
 *     WPP_SF__guid_DD @ 0x1805D8FB8 (WPP_SF__guid_DD.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmInterfaceListChange(
        CWcmListener *this,
        unsigned int a2,
        struct _WCM_WNF_INTERFACE_LIST *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 **v9; // r15
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 *i; // rcx
  char *v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 k; // rax
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 j; // rcx
  __int64 v26; // [rsp+90h] [rbp+8h] BYREF
  char v27; // [rsp+A0h] [rbp+18h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 90LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, a2);
      v6 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(*(_QWORD *)(v6 + 16), 91LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, a3);
        v6 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
        WPP_SF_LLLL(
          *(_QWORD *)(v6 + 16),
          92LL,
          a3,
          *((unsigned int *)a3 + 4),
          *((_DWORD *)a3 + 5),
          *((_DWORD *)a3 + 6),
          *((_DWORD *)a3 + 7));
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v27, (char *)this + 144);
  *((_DWORD *)this + 16) = a2;
  *(_OWORD *)((char *)this + 236) = *((_OWORD *)a3 + 1);
  *(_OWORD *)((char *)this + 252) = *(_OWORD *)a3;
  v8 = *((unsigned int *)a3 + 8);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      93LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      (unsigned int)v8,
      *((_QWORD *)this + 24));
  v9 = (__int64 **)((char *)this + 184);
  v10 = (__int64 *)**((_QWORD **)this + 23);
  while ( v10 != *v9 )
  {
    *((_BYTE *)v10 + 110) = 0;
    if ( !*((_BYTE *)v10 + 25) )
    {
      v11 = (__int64 *)v10[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v10 = i;
        v10 = i;
      }
      else
      {
        do
        {
          v10 = v11;
          v11 = (__int64 *)*v11;
        }
        while ( !*((_BYTE *)v11 + 25) );
      }
    }
  }
  if ( (_DWORD)v8 )
  {
    v13 = (char *)a3 + 36;
    v14 = v8;
    v15 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
      {
        WPP_SF__guid_DD(*(_QWORD *)(v15 + 16), 94LL, v7, v13, *((_DWORD *)v13 + 4), *((_DWORD *)v13 + 5));
        v15 = WPP_GLOBAL_Control;
      }
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
        (char *)this + 184,
        &v26,
        v13);
      if ( (__int64 *)v26 == *v9 )
        break;
      if ( *(_QWORD *)(v26 + 88) )
      {
        v16 = *(_QWORD *)(v26 + 88);
        if ( *(_DWORD *)(v16 + 44) != *((_DWORD *)v13 + 4) || *(_DWORD *)(v16 + 48) != *((_DWORD *)v13 + 5) )
        {
          if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
          {
            WPP_SF__guid_(*(_QWORD *)(v15 + 16), 97LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
            v15 = WPP_GLOBAL_Control;
          }
          v21 = *v9;
          v22 = **v9;
          while ( (__int64 *)v22 != v21 )
          {
            v23 = *(_QWORD *)(v22 + 32) - *(_QWORD *)v13;
            if ( !v23 )
              v23 = *(_QWORD *)(v22 + 40) - *((_QWORD *)v13 + 1);
            if ( !v23 )
            {
              if ( (__int64 *)v22 != v21 )
              {
                CWcmListener::_RemoveNetworkInterfaceMapEntry((__int64)this, v22);
                goto LABEL_82;
              }
              break;
            }
            if ( !*(_BYTE *)(v22 + 25) )
            {
              v24 = *(_QWORD *)(v22 + 16);
              if ( *(_BYTE *)(v24 + 25) )
              {
                for ( j = *(_QWORD *)(v22 + 8); !*(_BYTE *)(j + 25) && v22 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
                  v22 = j;
                v22 = j;
              }
              else
              {
                do
                {
                  v22 = v24;
                  v24 = *(_QWORD *)v24;
                }
                while ( !*(_BYTE *)(v24 + 25) );
              }
            }
          }
          if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
            WPP_SF_(*(_QWORD *)(v15 + 16), 98LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_82:
          if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                      this,
                      (const struct _GUID *)v13,
                      *(struct _WNF_STATE_NAME *)(v13 + 16)) >= 0 )
            goto LABEL_32;
          v15 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            goto LABEL_33;
          v20 = 99LL;
LABEL_59:
          WPP_SF__guid_(*(_QWORD *)(v15 + 16), v20, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
          goto LABEL_32;
        }
      }
      *(_BYTE *)(v26 + 110) = 1;
LABEL_32:
      v15 = WPP_GLOBAL_Control;
LABEL_33:
      v13 += 24;
      if ( !--v14 )
        goto LABEL_34;
    }
    if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
      WPP_SF__guid_(*(_QWORD *)(v15 + 16), 95LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
    if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                this,
                (const struct _GUID *)v13,
                *(struct _WNF_STATE_NAME *)(v13 + 16)) >= 0 )
      goto LABEL_32;
    v15 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_33;
    v20 = 96LL;
    goto LABEL_59;
  }
LABEL_87:
  v15 = WPP_GLOBAL_Control;
LABEL_34:
  v17 = **v9;
  while ( (__int64 *)v17 != *v9 )
  {
    if ( !*(_BYTE *)(v17 + 110) )
    {
      if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
        WPP_SF_(*(_QWORD *)(v15 + 16), 100LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
      CWcmListener::_RemoveNetworkInterfaceMapEntry((__int64)this, v17);
      goto LABEL_87;
    }
    if ( !*(_BYTE *)(v17 + 25) )
    {
      v18 = *(_QWORD *)(v17 + 16);
      if ( *(_BYTE *)(v18 + 25) )
      {
        for ( k = *(_QWORD *)(v17 + 8); !*(_BYTE *)(k + 25) && v17 == *(_QWORD *)(k + 16); k = *(_QWORD *)(k + 8) )
          v17 = k;
        v17 = k;
      }
      else
      {
        do
        {
          v17 = v18;
          v18 = *(_QWORD *)v18;
        }
        while ( !*(_BYTE *)(v18 + 25) );
      }
    }
  }
  CWcmListener::_ProcessNamedPayloadsInInterfaceList(this, a3);
  CWcmListener::_QueueEvent((__int64)this, 1, (__int128 *)&GUID_NULL, 0);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 101LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v27);
}
