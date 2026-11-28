/*
 * XREFs of ?_TriggerDragAnimation@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@AEBUtagPOINT@@@Z @ 0x1802FBE00
 * Callers:
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerDrag@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@00PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@IUtagPOINT@@PEAK@Z @ 0x1802F500C (-TriggerDrag@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV-$DynamicArray@PEAVElement@D.c)
 */

void __fastcall CTileRearrangeEngine::_TriggerDragAnimation(
        CTileRearrangeEngine *this,
        struct DirectUI::Element *a2,
        const struct tagPOINT *a3)
{
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rdi
  struct DirectUI::Element *AncestorElement; // rax
  __int64 v11; // rcx
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rdi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v15; // rax
  struct HGADGET__ *v16; // rax
  int v17; // [rsp+28h] [rbp-50h]
  int v18; // [rsp+30h] [rbp-48h]
  void *v19; // [rsp+80h] [rbp+8h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = element_interface_cast<IGridElement>((__int64)a2);
  v9 = v8;
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 184LL))(v8);
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 192LL))(v9);
  }
  AncestorElement = _FindAncestorElement(a2, CGridTower::s_pClassInfo);
  v12 = AncestorElement;
  if ( AncestorElement )
  {
    v13 = _FindAncestorElement(AncestorElement, CGridContent::s_pClassInfo);
    if ( v13 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v12);
      SetGadgetFlags(DisplayNode, 0LL, 0x4000LL);
      v15 = DirectUI::Element::GetDisplayNode(v13);
      SetGadgetFlags(v15, 0LL, 0x4000LL);
      v16 = DirectUI::Element::GetDisplayNode(a2);
      SetGadgetFlags(v16, 0x4000LL, 0x4000LL);
    }
  }
  v19 = 0LL;
  LOBYTE(v11) = 1;
  ChangeCurrentAnimationScenario(v11, &unk_18068F280);
  DirectUI::DuiPVLLauncherTrigger::TriggerDrag(
    &v19,
    (__int64)a2,
    0LL,
    v6,
    v7,
    v17,
    v18,
    (__int64)*a3,
    (__int64)this + 460);
  ChangeCurrentAnimationScenario(0LL, &unk_18068F280);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
}
