/*
 * XREFs of ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18034D6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18027E2F0 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x1802F50B4 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18034DCF4 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180546ED4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::CompleteRearrange(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        char a3)
{
  DirectUI::Element *v3; // rsi
  struct DirectUI::Element *Parent; // rax
  __int64 v8; // rcx
  DirectUI::Element *v9; // rdi
  struct tagPOINT Location; // rax
  unsigned int Index; // ebx
  unsigned int v12; // eax
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  Parent = DirectUI::Element::GetParent(v3);
  v8 = *((_QWORD *)this + 18);
  v13 = 0LL;
  v9 = Parent;
  Location = (struct tagPOINT)DUI_GetLocation(v8, 1LL);
  DirectUI::DuiPVLTrigger::TriggerReposition(&v13, v3, Location);
  Index = DirectUI::Element::GetIndex(*((DirectUI::Element **)this + 18));
  v12 = DirectUI::Element::GetIndex(v3);
  DirectUI::Element::ShiftChild(v9, v12, Index);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, v3);
  DirectUI::Element::RemoveLocalValue(
    v3,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CompleteRearrange(this, a2, a3);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
}
