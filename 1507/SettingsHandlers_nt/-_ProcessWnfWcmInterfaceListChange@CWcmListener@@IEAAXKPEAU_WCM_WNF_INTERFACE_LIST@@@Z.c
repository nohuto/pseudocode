/*
 * XREFs of ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180217EB8
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1802197B8 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800231F8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180216984 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1802179A0 (-_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1802184D0 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1802186BC (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180219E6C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF_LLLL @ 0x18021A294 (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x18021A434 (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x18021A4B8 (WPP_SF__guid_DD.c)
 *     WPP_SF_DD @ 0x18021A6C0 (WPP_SF_DD_ea_18021A6C0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmInterfaceListChange(
        CWcmListener *this,
        int a2,
        struct _WCM_WNF_INTERFACE_LIST *a3)
{
  PVOID *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 ***v9; // r15
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 *i; // rcx
  char *v13; // rbx
  __int64 v14; // r14
  PVOID *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 **v18; // rax
  __int64 *v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // rcx
  __int64 *j; // rcx
  __int64 *v23; // rbx
  __int64 *v24; // rax
  __int64 *k; // rax
  __int64 v26; // [rsp+90h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+A0h] [rbp+18h] BYREF

  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, a2);
      v6 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v6 != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)v6 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(v6[2], 91LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, a3);
        v6 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 4) != 0 )
        WPP_SF_LLLL(
          v6[2],
          92LL,
          a3,
          *((unsigned int *)a3 + 4),
          *((_DWORD *)a3 + 5),
          *((_DWORD *)a3 + 6),
          *((_DWORD *)a3 + 7));
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v27, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  *((_DWORD *)this + 16) = a2;
  *(_OWORD *)((char *)this + 236) = *((_OWORD *)a3 + 1);
  *(_OWORD *)((char *)this + 252) = *(_OWORD *)a3;
  v8 = *((unsigned int *)a3 + 8);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, v7, (unsigned int)v8, *((_QWORD *)this + 24));
  v9 = (__int64 ***)((char *)this + 184);
  v10 = (__int64 *)**((_QWORD **)this + 23);
  while ( v10 != (__int64 *)*v9 )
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
    v15 = (PVOID *)WPP_GLOBAL_Control;
    while ( 1 )
    {
      if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
      {
        WPP_SF__guid_DD(v15[2], 94LL, v7, v13, *((_DWORD *)v13 + 4), *((_DWORD *)v13 + 5));
        v15 = (PVOID *)WPP_GLOBAL_Control;
      }
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
        (char *)this + 184,
        &v26,
        v13);
      if ( (__int64 **)v26 == *v9 )
      {
        if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
          WPP_SF__guid_(v15[2], 95LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(this, (struct _GUID *)v13, *(WNF_STATE_NAME *)(v13 + 16)) >= 0 )
          goto LABEL_68;
        v15 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_69;
        v16 = 96LL;
      }
      else
      {
        if ( !*(_QWORD *)(v26 + 88)
          || (v17 = *(_QWORD *)(v26 + 88), *(_DWORD *)(v17 + 44) == *((_DWORD *)v13 + 4))
          && *(_DWORD *)(v17 + 48) == *((_DWORD *)v13 + 5) )
        {
          *(_BYTE *)(v26 + 110) = 1;
          goto LABEL_68;
        }
        if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
        {
          WPP_SF__guid_(v15[2], 97LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
          v15 = (PVOID *)WPP_GLOBAL_Control;
        }
        v18 = *v9;
        v19 = **v9;
        while ( v19 != (__int64 *)v18 )
        {
          v20 = v19[4] - *(_QWORD *)v13;
          if ( !v20 )
            v20 = v19[5] - *((_QWORD *)v13 + 1);
          if ( !v20 )
          {
            if ( v19 != (__int64 *)v18 )
            {
              CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
              goto LABEL_63;
            }
            break;
          }
          if ( !*((_BYTE *)v19 + 25) )
          {
            v21 = (__int64 *)v19[2];
            if ( *((_BYTE *)v21 + 25) )
            {
              for ( j = (__int64 *)v19[1]; !*((_BYTE *)j + 25) && v19 == (__int64 *)j[2]; j = (__int64 *)j[1] )
                v19 = j;
              v19 = j;
            }
            else
            {
              do
              {
                v19 = v21;
                v21 = (__int64 *)*v21;
              }
              while ( !*((_BYTE *)v21 + 25) );
            }
          }
        }
        if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
          WPP_SF_((TRACEHANDLE)v15[2], 0x62u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_63:
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(this, (struct _GUID *)v13, *(WNF_STATE_NAME *)(v13 + 16)) >= 0 )
          goto LABEL_68;
        v15 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_69;
        v16 = 99LL;
      }
      WPP_SF__guid_(v15[2], v16, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v13);
LABEL_68:
      v15 = (PVOID *)WPP_GLOBAL_Control;
LABEL_69:
      v13 += 24;
      if ( !--v14 )
        goto LABEL_72;
    }
  }
LABEL_71:
  v15 = (PVOID *)WPP_GLOBAL_Control;
LABEL_72:
  v23 = **v9;
  while ( v23 != (__int64 *)*v9 )
  {
    if ( !*((_BYTE *)v23 + 110) )
    {
      if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
        WPP_SF_((TRACEHANDLE)v15[2], 0x64u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
      CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
      goto LABEL_71;
    }
    if ( !*((_BYTE *)v23 + 25) )
    {
      v24 = (__int64 *)v23[2];
      if ( *((_BYTE *)v24 + 25) )
      {
        for ( k = (__int64 *)v23[1]; !*((_BYTE *)k + 25) && v23 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v23 = k;
        v23 = k;
      }
      else
      {
        do
        {
          v23 = v24;
          v24 = (__int64 *)*v24;
        }
        while ( !*((_BYTE *)v24 + 25) );
      }
    }
  }
  CWcmListener::_ProcessNamedPayloadsInInterfaceList(this, a3, v7);
  CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v27);
}
