/*
 * XREFs of ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Initialize@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18028E42C (-Initialize@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@UtagPOINT@@$0A@@2@PEAK@Z @ 0x180291E14 (-TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PE.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 *     ??$s_EnumAdaptor@V_lambda_008a8a2ad7bc37180e33cb51dde69bc8_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_008a8a2ad7bc37180e33cb51dde69bc8_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1803006D8 (--$s_EnumAdaptor@V_lambda_008a8a2ad7bc37180e33cb51dde69bc8_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 *     ?DUI_ClearPushedOpacitiesFromAncestorsAndChildren@@YAJPEAVElement@DirectUI@@@Z @ 0x180546A44 (-DUI_ClearPushedOpacitiesFromAncestorsAndChildren@@YAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CContentTransitionAnimationGroup::ScheduleAnimations(
        CContentTransitionAnimationGroup *this,
        bool *a2)
{
  unsigned int *v2; // rbp
  DirectUI::Element *v4; // rbx
  DirectUI::Element *v5; // rcx
  bool v6; // zf
  BOOL v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax
  DirectUI::Element *v10; // rcx
  DirectUI::Element *v11; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v13; // rax
  __int64 v14; // rcx
  struct HGADGET__ *v15; // rax
  struct DirectUI::Element *v16; // rcx
  __int64 v17; // rcx
  int ScaleFactorForPart; // ebx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  void *v26; // rdx
  int v27; // eax
  void *v28; // rdx
  int v29; // eax
  int inserted; // eax
  struct HGADGET__ *v31; // rax
  __int64 v32; // rcx
  _BYTE v34[96]; // [rsp+C0h] [rbp+C0h] BYREF

  v2 = (unsigned int *)((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL);
  *a2 = 0;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 6);
  *((_DWORD *)this + 5) = 1;
  if ( DirectUI::Element::GetParent(*((DirectUI::Element **)this + 5)) != v4 )
    DirectUI::Element::Add(v4, *((struct DirectUI::Element **)this + 5));
  v5 = (DirectUI::Element *)*((_QWORD *)this + 5);
  *v2 = 0;
  DirectUI::Element::StartDefer(v5, v2 + 4);
  v6 = *((_QWORD *)this + 10) == 0LL;
  *(_QWORD *)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = (unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL;
  v7 = 1;
  *(_QWORD *)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                   + 32;
  *(_QWORD *)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = ((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 8;
  if ( !v6 )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *((_DWORD *)this + 17) )
        break;
      v9 = *((_QWORD *)this + 10);
      if ( *(_DWORD *)(v9 + 24 * v8) == 1 )
        v7 = CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<DirectUI::Element *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_008a8a2ad7bc37180e33cb51dde69bc8_>(
               (_QWORD **)v2 + 3,
               (_QWORD *)(v9 + 8 + 24 * v8));
      v8 = (unsigned int)(v8 + 1);
    }
    while ( v7 );
  }
  DirectUI::Element::EndDefer(
    *((DirectUI::Element **)this + 5),
    *(_DWORD *)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10));
  if ( (*v2 & 0x80000000) == 0 )
  {
    if ( *((_DWORD *)this + 4) == 1 )
    {
      *((_DWORD *)this + 5) = 4;
    }
    else
    {
      v10 = (DirectUI::Element *)*((_QWORD *)this + 5);
      if ( *((_BYTE *)this + 56) )
      {
        if ( DirectUI::Element::GetVisible(v10) )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
          {
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Content_Animation_Start);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Content_Animation_Stop);
          }
          v16 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
          *((_DWORD *)this + 5) = 4;
          DUI_SetAnimatingElementVisible(v16, 1);
        }
        else
        {
          v11 = (DirectUI::Element *)*((_QWORD *)this + 5);
          *((_DWORD *)this + 5) = 2;
          DisplayNode = DirectUI::Element::GetDisplayNode(v11);
          SetGadgetFlags(DisplayNode, 64LL, 64LL);
          DUI_ClearPushedOpacitiesFromAncestorsAndChildren(*((struct DirectUI::Element **)this + 5));
          v13 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 5));
          SetGadgetFlags(v13, 0x4000LL, 0x4000LL);
          LOBYTE(v14) = 1;
          ChangeCurrentAnimationScenario(v14, &unk_18068F2C0);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Content_Animation_Start);
          *v2 = DirectUI::DuiPVLTrigger::TriggerFade(
                  (CContentTransitionAnimationGroup *)((char *)this + 24),
                  *((struct DirectUI::Element **)this + 5),
                  6u,
                  (unsigned int *)this + 8);
          ChangeCurrentAnimationScenario(0LL, &unk_18068F2C0);
          v15 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 5));
          SetGadgetFlags(v15, 0LL, 64LL);
        }
      }
      else
      {
        DUI_SetAnimatingElementVisible(v10, 0);
        *((_DWORD *)this + 5) = 2;
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v17, 0);
        v20 = CLauncherSettings::GetInteger<int>(v19, (const WCHAR *)L"View_ContentTransitionOffset_Cx", 0x14u);
        *(_DWORD *)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = MulDiv(v20, ScaleFactorForPart, 100);
        v22 = CLauncherSettings::GetScaleFactorForPart(v21, 0);
        v24 = CLauncherSettings::GetInteger<int>(v23, (const WCHAR *)L"View_ContentTransitionOffset_Cy", 0);
        *(_DWORD *)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = MulDiv(v24, v22, 100);
        v25 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                (__int64)(v2 + 16),
                1u,
                1);
        *v2 = v25;
        if ( v25 >= 0 )
        {
          v27 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::Initialize(
                  (__int64)(v2 + 10),
                  1u);
          *v2 = v27;
          if ( v27 >= 0 )
          {
            v29 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                    (__int64)(v2 + 16),
                    *(_DWORD *)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) & 0xFFFFFFF,
                    *((_QWORD *)this + 5));
            *v2 = v29;
            if ( v29 >= 0 )
            {
              inserted = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                           v2 + 10,
                           *(_DWORD *)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) & 0xFFFFFFF,
                           (_QWORD *)v2 + 3);
              if ( inserted >= 0 )
              {
                v28 = *(void **)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                **(_QWORD **)(((unsigned __int64)v34 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v28;
              }
              *v2 = inserted;
              if ( inserted >= 0 )
              {
                DUI_ClearPushedOpacitiesFromAncestorsAndChildren(*((struct DirectUI::Element **)this + 5));
                v31 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 5));
                SetGadgetFlags(v31, 0x4000LL, 0x4000LL);
                LOBYTE(v32) = 1;
                ChangeCurrentAnimationScenario(v32, &unk_18068F2C0);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
                  TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Content_Animation_Start);
                *v2 = DirectUI::DuiPVLTrigger::TriggerEntrance(
                        (void **)this + 3,
                        (__int64)(v2 + 16),
                        (__int64)(v2 + 10),
                        (__int64)this + 32);
                ChangeCurrentAnimationScenario(0LL, &unk_18068F2C0);
              }
            }
          }
          DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
            (__int64)(v2 + 10),
            v28);
        }
        DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
          (__int64)(v2 + 16),
          v26);
      }
    }
  }
  return *v2;
}
