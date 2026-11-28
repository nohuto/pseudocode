/*
 * XREFs of ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18009FC78
 * Callers:
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1800A0B50 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 * Callees:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18009FFB8 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1800A0580 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800A0F0C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800A1254 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@UCriticalSectionTraits@HandleTrai.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF__guid_ @ 0x180346834 (WPP_SF__guid_.c)
 *     WPP_SF_LLLL @ 0x1805D8DC8 (WPP_SF_LLLL.c)
 *     WPP_SF__guid_DD @ 0x1805D8FB8 (WPP_SF__guid_DD.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CWcmListener::_UpdateMap(CWcmListener *this)
{
  unsigned int *Buffer; // rbx
  unsigned int WnfStateData; // eax
  unsigned int v4; // esi
  __int64 v5; // rdi
  unsigned int *v6; // rax
  NTSTATUS v7; // eax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int *v11; // rsi
  __int64 v12; // r13
  NTSTATUS v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // rdx
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v18; // [rsp+58h] [rbp-B0h]
  _QWORD v19[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v21[608]; // [rsp+78h] [rbp-90h] BYREF

  v19[1] = -2LL;
  ChangeStamp[0] = 0;
  Buffer = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v19, (char *)this + 144);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 39LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  WnfStateData = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], 0LL, ChangeStamp);
  v4 = WnfStateData;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      40LL,
      &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
      WnfStateData,
      ChangeStamp[0]);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v4 == -1073741789 && ChangeStamp[0] >= 0x3C )
  {
    v6 = (unsigned int *)CoTaskMemAlloc(ChangeStamp[0]);
    v17 = 0LL;
    if ( v6 )
      Buffer = v6;
    v18 = Buffer;
    if ( Buffer )
    {
      memset_0(Buffer, 0, ChangeStamp[0]);
      v7 = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], Buffer, ChangeStamp);
      v8 = ChangeStamp[0];
      if ( v7 >= 0 && ChangeStamp[0] >= 0x3C )
      {
        v9 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          {
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              41LL,
              &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
              (unsigned int)v7,
              ChangeStamp[0]);
            v9 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v9 + 28) & 4) != 0 )
            {
              WPP_SF__guid_(*(_QWORD *)(v9 + 16), 42LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, Buffer);
              v9 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
              WPP_SF_LLLL(*(_QWORD *)(v9 + 16), 43LL, v8, Buffer[4], Buffer[5], Buffer[6], Buffer[7]);
          }
        }
        *(_OWORD *)((char *)this + 236) = *((_OWORD *)Buffer + 1);
        *(_OWORD *)((char *)this + 252) = *(_OWORD *)Buffer;
        v10 = Buffer[8];
        v5 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        {
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            44LL,
            &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
            (unsigned int)v10,
            *((_QWORD *)this + 24));
          v5 = WPP_GLOBAL_Control;
        }
        if ( (_DWORD)v10 )
        {
          v11 = Buffer + 9;
          v12 = v10;
          while ( 1 )
          {
            if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
              WPP_SF__guid_DD(*(_QWORD *)(v5 + 16), 45LL, v8, v11, v11[4], v11[5]);
            ChangeStamp[0] = 604;
            v13 = NtQueryWnfStateData((PCWNF_STATE_NAME)v11 + 2, 0LL, 0LL, &ChangeStamp[1], v21, ChangeStamp);
            v5 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            {
              WPP_SF_dD(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                46LL,
                &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
                (unsigned int)v13,
                ChangeStamp[0]);
              v5 = WPP_GLOBAL_Control;
            }
            if ( v13 < 0 || ChangeStamp[0] < 0x25C )
            {
              if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control || (*(_BYTE *)(v5 + 28) & 1) == 0 )
                goto LABEL_44;
              WPP_SF_(*(_QWORD *)(v5 + 16), 49LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
              goto LABEL_43;
            }
            std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
              (char *)this + 184,
              &v17,
              v11);
            v14 = v17;
            if ( v17 != *((_QWORD *)this + 23) )
              break;
            if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
              WPP_SF__guid_(*(_QWORD *)(v5 + 16), 47LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v11);
            if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                        this,
                        (const struct _GUID *)v11,
                        *(struct _WNF_STATE_NAME *)(v11 + 4)) < 0 )
            {
              v5 = WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
              {
                goto LABEL_44;
              }
              WPP_SF__guid_(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                48LL,
                &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
                v11);
            }
            else
            {
              v14 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
                                 (char *)this + 184,
                                 v20,
                                 v11);
              v17 = v14;
              if ( v14 != *((_QWORD *)this + 23) )
                break;
            }
LABEL_43:
            v5 = WPP_GLOBAL_Control;
LABEL_44:
            v11 += 6;
            if ( !--v12 )
              goto LABEL_45;
          }
          CWcmListener::_UpdateNetworkInterfaceMapEntry(this, v14, v21);
          goto LABEL_43;
        }
        goto LABEL_45;
      }
      v5 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_48;
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_45;
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        50LL,
        &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
        (unsigned int)v7,
        ChangeStamp[0]);
      goto LABEL_66;
    }
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_48;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_45;
    v15 = 51LL;
LABEL_65:
    WPP_SF_(*(_QWORD *)(v5 + 16), v15, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_66:
    v5 = WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control )
    goto LABEL_48;
  if ( (*(_BYTE *)(v5 + 28) & 1) != 0 )
  {
    v15 = 52LL;
    goto LABEL_65;
  }
LABEL_45:
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 53LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_48:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v19);
  if ( Buffer )
    CoTaskMemFree(Buffer);
}
