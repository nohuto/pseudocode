/*
 * XREFs of ?_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295B24
 * Callers:
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?TriggerFadeGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@IPEAK@Z @ 0x180291E88 (-TriggerFadeGroup@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@2@I.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_TriggerLaunchDismissAnimationForAllApps(
        CImmersiveLauncherApps *this,
        char a2)
{
  int v4; // edi
  void *v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  void *v9; // rbx
  void *v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-59h] BYREF
  __int64 v13; // [rsp+30h] [rbp-51h] BYREF
  _DWORD v14[8]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v15[56]; // [rsp+58h] [rbp-29h] BYREF
  int v16; // [rsp+90h] [rbp+Fh]

  DUI_SetAnimatingElementVisible(*((struct DirectUI::Element **)this + 38), 1);
  v4 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
         (__int64)v14,
         0,
         0);
  if ( v4 >= 0 )
    v4 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
           (__int64)v14,
           v14[0] & 0xFFFFFFF,
           *((_QWORD *)this + 42));
  memset_0(v15, 0, 0x58uLL);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 75) + 48LL))(*((_QWORD *)this + 75), v15);
    if ( v4 >= 0 )
    {
      if ( v16 == 1 )
        v4 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
               (__int64)v14,
               v14[0] & 0xFFFFFFF,
               *((_QWORD *)this + 52));
      if ( v4 >= 0 )
      {
        v4 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
               (__int64)v14,
               v14[0] & 0xFFFFFFF,
               *((_QWORD *)this + 40));
        if ( v4 >= 0 )
        {
          v12 = 0LL;
          v6 = 0LL;
          v13 = 0LL;
          if ( *((_QWORD *)this + 71) )
          {
            v7 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(
                   (_QWORD *)this + 71,
                   &v13);
            v6 = v13;
            v4 = v7;
          }
          else
          {
            v4 = -2147467259;
          }
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 104LL))(v6, &v12);
            if ( v4 >= 0 )
              v4 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                     (__int64)v14,
                     v14[0] & 0xFFFFFFF,
                     v12);
          }
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v13);
          if ( v4 >= 0 )
          {
            v12 = 0LL;
            v9 = &unk_18068C5C8;
            v10 = &unk_18068C5C8;
            LOBYTE(v8) = 1;
            if ( !a2 )
              v10 = &unk_18068C5B8;
            ChangeCurrentAnimationScenario(v8, v10);
            v4 = DirectUI::DuiPVLTrigger::TriggerFadeGroup((void **)&v12, (__int64)v14, a2 != 0 ? 6 : 11, (__int64)&v13);
            if ( !a2 )
              v9 = &unk_18068C5B8;
            ChangeCurrentAnimationScenario(0LL, v9);
            if ( v4 >= 0 && a2 )
              *((_DWORD *)this + 205) = v13;
            XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v12);
          }
        }
      }
    }
  }
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
    (__int64)v14,
    v5);
  return (unsigned int)v4;
}
