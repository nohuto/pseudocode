/*
 * XREFs of ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4
 * Callers:
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ?_SetLayeringEnabled@CCommandBar@@AEAAX_N@Z @ 0x18010CAB4 (-_SetLayeringEnabled@CCommandBar@@AEAAX_N@Z.c)
 *     ?_ClearButtonAnimationData@CCommandBar@@AEAAXXZ @ 0x18010CB44 (-_ClearButtonAnimationData@CCommandBar@@AEAAXXZ.c)
 *     ?_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ @ 0x18010CBB8 (-_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ.c)
 *     ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20 (-_AdjustButtonHeights@CCommandBar@@AEAAXXZ.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ??$_GetNonEqualItemCount@PEAVElement@DirectUI@@@CCommandBar@@AEBAHPEBQEAVElement@DirectUI@@PEAV12@@Z @ 0x1802E20D0 (--$_GetNonEqualItemCount@PEAVElement@DirectUI@@@CCommandBar@@AEBAHPEBQEAVElement@DirectUI@@PEAV1.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802E23EC (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1802E243C (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ?TriggerAddGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x1802E28D4 (-TriggerAddGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PE.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ?_AdjustHeight@CCommandBar@@AEAAJXZ @ 0x1802E2B9C (-_AdjustHeight@CCommandBar@@AEAAJXZ.c)
 *     ?_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ @ 0x1802E3F30 (-_SetKeyFocusIfAppropriate@CCommandBar@@AEAAXXZ.c)
 */

__int64 __fastcall CCommandBar::_TriggerStage2Animations(CCommandBar *this)
{
  char *v1; // r12
  struct DirectUI::Element *ButtonContainer; // rax
  __int64 Children; // rax
  struct DirectUI::Element **v5; // rdi
  __int64 v6; // r14
  int inserted; // ebx
  CCommandBar *v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rax
  DirectUI::Element *v11; // rax
  char v12; // r13
  __int64 v14; // r15
  _DWORD *v15; // r12
  struct DirectUI::Element *v16; // r8
  __int64 v17; // rdx
  _QWORD *v18; // r14
  void *v19; // rdx
  int v20; // edi
  char *v21; // rdx
  __int64 *v22; // r15
  _QWORD *v23; // r12
  __int64 v24; // r15
  int v25; // r9d
  _QWORD *v26; // rcx
  _QWORD *v27; // rbx
  unsigned int v28; // edi
  struct DirectUI::Element *v29; // rbx
  DirectUI::Element *v30; // rax
  int v31; // eax
  _QWORD *v32; // r8
  _QWORD *v33; // rcx
  struct DirectUI::Element *v34; // rax
  int i; // eax
  int v36; // [rsp+20h] [rbp-50h]
  bool v37; // [rsp+30h] [rbp-40h]
  __int64 v38; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v39[2]; // [rsp+48h] [rbp-28h] BYREF
  int v40; // [rsp+58h] [rbp-18h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-10h] BYREF
  void *v42; // [rsp+B0h] [rbp+40h] BYREF
  _DWORD *v43; // [rsp+B8h] [rbp+48h] BYREF
  DirectUI::Value *v44; // [rsp+C0h] [rbp+50h] BYREF

  v44 = 0LL;
  v1 = (char *)this + 308;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 76) = 2;
  ButtonContainer = CCommandBar::_GetButtonContainer(this);
  Children = DirectUI::Element::GetChildren(ButtonContainer, &v44);
  v5 = (struct DirectUI::Element **)((char *)this + 408);
  LOBYTE(v42) = 0;
  v6 = Children;
  inserted = 0;
  if ( (unsigned int)CCommandBar::_GetNonEqualItemCount<DirectUI::Element *>((__int64)this, (__int64)this + 408) )
  {
    if ( `anonymous namespace'::s_buttonAnimationMode == 1 )
    {
      v9 = 0LL;
      do
      {
        if ( (int)v9 >= *((_DWORD *)this + 83) )
          break;
        if ( *v5 )
        {
          v10 = (*(_DWORD *)v6 & 0x10000000) != 0 ? *(_QWORD *)(v6 + 8) : v6 + 8;
          DirectUI::Element::Destroy(*(DirectUI::Element **)(v10 + 8 * v9), 1);
          v11 = CCommandBar::_GetButtonContainer(this);
          inserted = DirectUI::Element::Insert(v11, *v5, v9);
          if ( inserted >= 0 )
            *v5 = 0LL;
        }
        v9 = (unsigned int)(v9 + 1);
        ++v5;
      }
      while ( inserted >= 0 );
      v12 = (char)v42;
    }
    else
    {
      v12 = 1;
      CCommandBar::_SetLayeringEnabled(v8, 1);
      v14 = 0LL;
      v15 = (_DWORD *)((char *)this + 536);
      do
      {
        if ( (int)v14 >= *((_DWORD *)this + 83) )
          break;
        v16 = *v5;
        if ( *v5 )
        {
          v42 = 0LL;
          if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
            v17 = *(_QWORD *)(v6 + 8);
          else
            v17 = v6 + 8;
          inserted = DirectUI::DuiPVLTrigger::TriggerCrossfade(
                       &v42,
                       *(struct DirectUI::Element **)(v17 + 8 * v14),
                       v16,
                       1,
                       0,
                       0,
                       v37,
                       (unsigned int *)this + (int)v14 + 134);
          if ( inserted >= 0 )
            *v5 = 0LL;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v42);
        }
        else
        {
          *v15 = 0;
        }
        v14 = (unsigned int)(v14 + 1);
        ++v5;
        ++v15;
      }
      while ( inserted >= 0 );
      v1 = (char *)this + 308;
    }
    if ( inserted < 0 )
    {
LABEL_14:
      CCommandBar::_RequestStopButtonAnimations(this);
      CCommandBar::_AdjustButtonHeights((struct DirectUI::Element **)this);
      goto LABEL_15;
    }
  }
  else
  {
    v12 = 0;
  }
  v18 = (_QWORD *)((char *)this + 472);
  if ( (unsigned int)CCommandBar::_GetNonEqualItemCount<DirectUI::Element *>((__int64)this, (__int64)this + 472) )
  {
    LOBYTE(v42) = 1;
    inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
                 (__int64)&v40,
                 0,
                 1);
    if ( inserted >= 0 )
    {
      v20 = 0;
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                   (__int64)&v38,
                   0,
                   1);
      if ( inserted >= 0 )
      {
        v22 = (__int64 *)((char *)this + 472);
        do
        {
          if ( v20 >= *((_DWORD *)this + 83) )
            break;
          if ( *v22 )
          {
            inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                         (__int64)&v38,
                         v38 & 0xFFFFFFF,
                         *v22);
            if ( inserted >= 0 )
            {
              inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                           &v40,
                           v40 & 0xFFFFFFF,
                           &v43);
              if ( inserted >= 0 )
                *v43 = v20;
            }
          }
          ++v20;
          ++v22;
        }
        while ( inserted >= 0 );
        if ( inserted >= 0 )
        {
          if ( `anonymous namespace'::s_buttonAnimationMode == 1 )
          {
            v23 = (_QWORD *)v39[0];
            v24 = 0LL;
            v25 = v38;
            do
            {
              if ( (unsigned int)v24 >= (v25 & 0xFFFFFFFu) )
                break;
              v26 = &v41;
              v27 = v39;
              if ( (v40 & 0x10000000) != 0 )
                v26 = v41;
              if ( (v25 & 0x10000000) != 0 )
                v27 = v23;
              v28 = *((_DWORD *)v26 + v24);
              v29 = (struct DirectUI::Element *)v27[v24];
              v30 = CCommandBar::_GetButtonContainer(this);
              v31 = DirectUI::Element::Insert(v30, v29, v28);
              v23 = (_QWORD *)v39[0];
              v21 = 0LL;
              v25 = v38;
              inserted = v31;
              if ( v31 >= 0 )
              {
                v32 = (_QWORD *)((char *)this + 472);
                while ( (__int64)v21 < *((int *)this + 83) )
                {
                  v33 = v39;
                  if ( (v38 & 0x10000000) != 0 )
                    v33 = (_QWORD *)v39[0];
                  if ( *v32 == v33[v24] )
                  {
                    *((_QWORD *)this + (_QWORD)v21 + 59) = 0LL;
                    break;
                  }
                  ++v21;
                  ++v32;
                }
              }
              v24 = (unsigned int)(v24 + 1);
            }
            while ( v31 >= 0 );
          }
          else
          {
            CCommandBar::_SetLayeringEnabled(this, 1);
            v43 = 0LL;
            v34 = CCommandBar::_GetButtonContainer(this);
            inserted = DirectUI::DuiPVLTrigger::TriggerAddGroup(
                         (void **)&v43,
                         (__int64)&v38,
                         (__int64)v34,
                         (__int64)&v40,
                         v36,
                         (__int64)v1);
            if ( inserted >= 0 )
            {
              for ( i = 0; i < *((_DWORD *)this + 83); ++v18 )
              {
                *v18 = 0LL;
                ++i;
              }
            }
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v43);
          }
        }
      }
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
        (__int64)&v38,
        v21);
    }
    DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
      (__int64)&v40,
      v19);
    v12 = (char)v42;
  }
  if ( inserted < 0 )
    goto LABEL_14;
  if ( v12 )
    goto LABEL_16;
  CCommandBar::_ClearButtonAnimationData(this);
  CCommandBar::_AdjustButtonHeights((struct DirectUI::Element **)this);
  CCommandBar::_SetKeyFocusIfAppropriate(this);
LABEL_15:
  CCommandBar::_AdjustHeight(this);
LABEL_16:
  CValuePtr::Release(&v44);
  return (unsigned int)inserted;
}
