/*
 * XREFs of ?CommitLocationTitle@CNavigationBar@@UEAAJXZ @ 0x180440F40
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ??$Make@VDestroyOnAnimationComplete@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDestroyOnAnimationComplete@@@12@AEAK@Z @ 0x18042F9BC (--$Make@VDestroyOnAnimationComplete@@AEAK@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDestroyOnAnimati.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x180441E1C (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNavigationBar::CommitLocationTitle(CNavigationBar *this)
{
  void *v2; // rdx
  int v3; // edi
  DirectUI *v4; // r15
  void *v5; // rdx
  DirectUI *v6; // r12
  __int64 v7; // rcx
  int ScaleFactorForPart; // eax
  DirectUI *v9; // r14
  void *v10; // rdx
  void *v11; // rdx
  int v12; // ebx
  DirectUI *v14; // [rsp+90h] [rbp+40h] BYREF
  DirectUI *v15; // [rsp+98h] [rbp+48h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+50h] BYREF

  if ( *((_QWORD *)this + 17) && *((_QWORD *)this + 19) && *((_QWORD *)this + 21) )
  {
    if ( (int)DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 1, &v14) < 0 )
      goto LABEL_17;
    v3 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 1, &v15);
    v4 = v14;
    if ( v3 >= 0 )
    {
      v3 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
             (__int64)v14,
             *(_DWORD *)v14 & 0xFFFFFFF,
             *((_QWORD *)this + 19));
      v6 = v15;
      if ( v3 >= 0 )
      {
        v3 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
               (__int64)v15,
               *(_DWORD *)v15 & 0xFFFFFFF,
               *((_QWORD *)this + 21));
        if ( v3 >= 0 )
        {
          v16 = 0LL;
          ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v7, 0);
          LODWORD(v15) = (int)floorf_0((float)((float)((float)ScaleFactorForPart / 100.0) * 20.0) + 0.5);
          HIDWORD(v15) = 0;
          v3 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
                 (unsigned int)&v16,
                 (_DWORD)v4,
                 (_DWORD)v6,
                 *((_QWORD *)this + 17),
                 (unsigned int)v15,
                 -1,
                 (__int64)&v14);
          if ( v3 >= 0 )
          {
            Microsoft::WRL::Details::Make<DestroyOnAnimationComplete,unsigned long &>(&v15, (int *)&v14);
            v9 = v15;
            v3 = v15
               ? (*(__int64 (__fastcall **)(_QWORD, DirectUI *))(**((_QWORD **)this + 19) + 176LL))(
                   *((_QWORD *)this + 19),
                   v15)
               : -2147024882;
            if ( v9 )
            {
              v15 = 0LL;
              (*(void (__fastcall **)(DirectUI *))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v16);
        }
      }
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
        (__int64)v6,
        v5);
      DirectUI::HFree(v6, v10);
    }
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v4,
      v2);
    DirectUI::HFree(v4, v11);
    if ( v3 < 0 )
LABEL_17:
      DirectUI::Element::Destroy(*((DirectUI::Element **)this + 19), 1);
  }
  v12 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 144, *((DirectUI::Element **)this + 21));
  if ( v12 >= 0 )
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 160);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_LocationLabel_Updated_Info);
  return (unsigned int)v12;
}
