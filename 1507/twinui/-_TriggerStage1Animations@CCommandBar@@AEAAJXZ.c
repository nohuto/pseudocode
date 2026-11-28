/*
 * XREFs of ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4
 * Callers:
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 * Callees:
 *     ?_SetLayeringEnabled@CCommandBar@@AEAAX_N@Z @ 0x18010CAB4 (-_SetLayeringEnabled@CCommandBar@@AEAAX_N@Z.c)
 *     ?_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ @ 0x18010CBB8 (-_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ.c)
 *     ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20 (-_AdjustButtonHeights@CCommandBar@@AEAAXXZ.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ??$_GetNonEqualItemCount@PEAVElement@DirectUI@@@CCommandBar@@AEBAHPEBQEAVElement@DirectUI@@PEAV12@@Z @ 0x1802E20D0 (--$_GetNonEqualItemCount@PEAVElement@DirectUI@@@CCommandBar@@AEBAHPEBQEAVElement@DirectUI@@PEAV1.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ?TriggerDeleteGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1802E2ACC (-TriggerDeleteGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@2.c)
 *     ?_AdjustHeight@CCommandBar@@AEAAJXZ @ 0x1802E2B9C (-_AdjustHeight@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandBar::_TriggerStage1Animations(CCommandBar *this)
{
  int v2; // edi
  struct DirectUI::Element *ButtonContainer; // rax
  __int64 Children; // rax
  struct DirectUI::Element **v5; // rsi
  __int64 v6; // r14
  CCommandBar *v7; // rcx
  unsigned int v8; // r15d
  __int64 v9; // rax
  DirectUI::Element *v10; // rax
  unsigned int v11; // r15d
  _DWORD *v12; // r12
  struct DirectUI::Element *v13; // r8
  __int64 v14; // rdx
  int v15; // edx
  int v16; // eax
  _BYTE *v17; // r15
  __int64 v18; // r8
  _BYTE *v19; // rcx
  void *v20; // rdx
  unsigned int v21; // esi
  __int64 v22; // r8
  int v23; // ecx
  unsigned int v24; // esi
  _QWORD *v25; // rax
  __int64 v26; // r8
  bool v28; // [rsp+30h] [rbp-30h]
  __int64 v29; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-18h] BYREF
  void *v31; // [rsp+A0h] [rbp+40h] BYREF
  DirectUI::Value *v32; // [rsp+A8h] [rbp+48h] BYREF

  v2 = 0;
  v32 = 0LL;
  ButtonContainer = CCommandBar::_GetButtonContainer(this);
  Children = DirectUI::Element::GetChildren(ButtonContainer, &v32);
  v5 = (struct DirectUI::Element **)((char *)this + 344);
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  v6 = Children;
  if ( !(unsigned int)CCommandBar::_GetNonEqualItemCount<DirectUI::Element *>((__int64)this, (__int64)this + 344) )
    goto LABEL_25;
  if ( `anonymous namespace'::s_buttonAnimationMode == 1 )
  {
    v8 = 0;
    do
    {
      if ( (signed int)v8 >= *((_DWORD *)this + 83) )
        break;
      if ( *v5 )
      {
        v9 = (*(_DWORD *)v6 & 0x10000000) != 0 ? *(_QWORD *)(v6 + 8) : v6 + 8;
        DirectUI::Element::Destroy(*(DirectUI::Element **)(v9 + 8LL * v8), 1);
        v10 = CCommandBar::_GetButtonContainer(this);
        v2 = DirectUI::Element::Insert(v10, *v5, v8);
        if ( v2 >= 0 )
          *v5 = 0LL;
      }
      ++v8;
      ++v5;
    }
    while ( v2 >= 0 );
  }
  else
  {
    *((_DWORD *)this + 76) = 1;
    CCommandBar::_SetLayeringEnabled(v7, 1);
    v11 = 0;
    v12 = (_DWORD *)((char *)this + 536);
    do
    {
      if ( (signed int)v11 >= *((_DWORD *)this + 83) )
        break;
      v13 = *v5;
      if ( *v5 )
      {
        v31 = 0LL;
        if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
          v14 = *(_QWORD *)(v6 + 8);
        else
          v14 = v6 + 8;
        v2 = DirectUI::DuiPVLTrigger::TriggerCrossfade(
               &v31,
               *(struct DirectUI::Element **)(v14 + 8LL * v11),
               v13,
               1,
               0,
               0,
               v28,
               (unsigned int *)this + (int)v11 + 134);
        if ( v2 >= 0 )
          *v5 = 0LL;
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v31);
      }
      else
      {
        *v12 = 0;
      }
      ++v11;
      ++v5;
      ++v12;
    }
    while ( v2 >= 0 );
  }
  if ( v2 >= 0 )
  {
LABEL_25:
    v15 = *((_DWORD *)this + 83);
    v16 = 0;
    if ( v15 > 0 )
    {
      v17 = (char *)this + 336;
      v18 = (unsigned int)v15;
      v19 = (char *)this + 336;
      do
      {
        if ( *v19 )
          ++v16;
        ++v19;
        --v18;
      }
      while ( v18 );
      if ( v16 )
      {
        if ( !`anonymous namespace'::s_buttonAnimationMode )
          *((_DWORD *)this + 76) = 1;
        v2 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               (__int64)&v29,
               0,
               1);
        v21 = 0;
        if ( v2 >= 0 )
        {
          do
          {
            if ( (signed int)v21 >= *((_DWORD *)this + 83) )
              break;
            if ( *v17 )
            {
              if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
                v22 = *(_QWORD *)(v6 + 8);
              else
                v22 = v6 + 8;
              v2 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                     (__int64)&v29,
                     v29 & 0xFFFFFFF,
                     *(_QWORD *)(v22 + 8LL * v21));
            }
            ++v21;
            ++v17;
          }
          while ( v2 >= 0 );
          if ( v2 >= 0 )
          {
            if ( `anonymous namespace'::s_buttonAnimationMode == 1 )
            {
              v23 = v29;
              v24 = 0;
              if ( (v29 & 0xFFFFFFF) != 0 )
              {
                do
                {
                  v25 = &v30;
                  if ( (v23 & 0x10000000) != 0 )
                    v25 = v30;
                  DirectUI::Element::Destroy((DirectUI::Element *)v25[v24], 1);
                  v23 = v29;
                  ++v24;
                }
                while ( v24 < ((unsigned int)v29 & 0xFFFFFFF) );
              }
            }
            else
            {
              CCommandBar::_SetLayeringEnabled(this, 1);
              v31 = 0LL;
              v2 = DirectUI::DuiPVLTrigger::TriggerDeleteGroup(&v31, (__int64)&v29, v26, (__int64)this + 308);
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v31);
            }
          }
        }
        DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
          (__int64)&v29,
          v20);
      }
    }
  }
  CCommandBar::_AdjustHeight(this);
  if ( v2 >= 0 )
  {
    if ( !*((_DWORD *)this + 76) )
      v2 = CCommandBar::_TriggerStage2Animations(this);
  }
  else
  {
    CCommandBar::_RequestStopButtonAnimations(this);
    CCommandBar::_AdjustButtonHeights((struct DirectUI::Element **)this);
  }
  CValuePtr::Release(&v32);
  return (unsigned int)v2;
}
