/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18049154C
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x180490318 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180490BC4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x1802E2A34 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ??$ElementWalkChildren@V_lambda_c07f5b827414f2cc750c3024fc4f51c2_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_c07f5b827414f2cc750c3024fc4f51c2_@@@Z @ 0x18048D654 (--$ElementWalkChildren@V_lambda_c07f5b827414f2cc750c3024fc4f51c2_@@@@YAXPEAVElement@DirectUI@@AE.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x180491834 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, struct DirectUI::Element *a2)
{
  int v2; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  struct DirectUI::Element *v8; // rdx
  bool v9; // bl
  DirectUI::Element *v10; // rcx
  bool v12; // [rsp+30h] [rbp-28h]
  void *v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 != *((struct DirectUI::Element **)this + 74) )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v7 = Descendent;
    if ( *((_DWORD *)this + 152) )
    {
      ElementWalkChildren<_lambda_c07f5b827414f2cc750c3024fc4f51c2_>((__int64)Descendent);
      *((_DWORD *)this + 152) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Stop);
    }
    v2 = DirectUI::Element::Add(v7, a2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetLayoutPos(a2, -1);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Start);
        v8 = (struct DirectUI::Element *)*((_QWORD *)this + 74);
        if ( !v8
          || (v13 = 0LL,
              v9 = DirectUI::DuiPVLTrigger::TriggerCrossfade(&v13, v8, a2, 0, 1, 1, v12, (unsigned int *)this + 152) >= 0,
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13),
              !v9) )
        {
          v2 = DirectUI::Element::SetVisible(a2, 1);
          if ( v2 >= 0 )
          {
            v10 = (DirectUI::Element *)*((_QWORD *)this + 74);
            if ( v10 )
            {
              DirectUI::Element::DestroyAll(v10, 0);
              *((_QWORD *)this + 74) = 0LL;
            }
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_TransitionContent_Stop);
        }
        if ( v2 >= 0 )
        {
          *((_QWORD *)this + 74) = a2;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return (unsigned int)v2;
}
