/*
 * XREFs of ?_TriggerUpdateAnimation@CDesktopAppSpaceElement@@AEAAJAEBVCValuePtr@@0@Z @ 0x18035C830
 * Callers:
 *     ?SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z @ 0x18035BCE0 (-SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x1803503FC (-_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 *     ?TriggerShowTileNotification@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@01I00PEAK@Z @ 0x180353B04 (-TriggerShowTileNotification@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@01I00PEAK@Z.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?_CleanupAnimationState@CDesktopAppSpaceElement@@AEAAXXZ @ 0x18035C06C (-_CleanupAnimationState@CDesktopAppSpaceElement@@AEAAXXZ.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::_TriggerUpdateAnimation(
        CDesktopAppSpaceElement *this,
        struct DirectUI::Value **a2,
        struct DirectUI::Value **a3)
{
  unsigned __int64 v3; // rbp
  int v7; // ebx
  struct DirectUI::Value *v8; // rbx
  const struct DirectUI::PropertyInfo *v9; // rax
  int Height; // eax
  int Width; // eax
  struct DirectUI::Element *v12; // rcx
  struct DirectUI::Value *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  int v15; // edi
  int v16; // eax
  int v17; // eax
  struct DirectUI::Element *v18; // rcx
  int v19; // eax
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v21; // rax
  struct HGADGET__ *v22; // rax
  struct HGADGET__ *v23; // rax
  struct DirectUI::Element *v24; // r9
  struct tagPOINT v25; // r8
  struct DirectUI::Element *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  struct tagPOINT v30; // [rsp+20h] [rbp-70h]
  struct DirectUI::Element *v31; // [rsp+90h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL;
  CDesktopAppSpaceElement::_CleanupAnimationState(this);
  v7 = DirectUI::Element::Create(
         0,
         this,
         0LL,
         (struct DirectUI::Element **)((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL));
  if ( v7 >= 0 )
  {
    v7 = DirectUI::Element::Create(0, this, 0LL, (struct DirectUI::Element **)(v3 + 8));
    if ( v7 < 0 )
      goto LABEL_18;
    v7 = DirectUI::Element::Add(this, *(struct DirectUI::Element **)v3);
    if ( v7 < 0 )
      goto LABEL_22;
    v7 = DirectUI::Element::Add(
           this,
           *(struct DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
    if ( v7 < 0 )
      goto LABEL_23;
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v3, -2);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)v3, 1);
    v8 = *a3;
    v9 = DirectUI::Element::ContentProp();
    DirectUI::Element::SetValue(*(DirectUI::Element **)v3, v9, 1, v8);
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = DirectUI::Element::GetWidth(this);
    Height = DirectUI::Element::GetHeight(this);
    *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    LODWORD(v8) = Height;
    Width = DirectUI::Element::GetWidth(this);
    v12 = *(struct DirectUI::Element **)v3;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = Width;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = (_DWORD)v8;
    *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                     + 0x10);
    v7 = SetElementRect(v12, (const struct ELEMENT_RECT *)(v3 + 48));
    if ( v7 < 0 )
      goto LABEL_24;
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8), -2);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8), 1);
    v13 = *a2;
    v14 = DirectUI::Element::ContentProp();
    DirectUI::Element::SetValue(
      *(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
      v14,
      1,
      v13);
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = DirectUI::Element::GetWidth(this);
    v15 = 2 * DirectUI::Element::GetHeight(this);
    v16 = DirectUI::Element::GetWidth(this);
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
    LODWORD(v13) = v16;
    v17 = DirectUI::Element::GetHeight(this);
    v18 = *(struct DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v17;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = (_DWORD)v13;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v15;
    *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                     + 0x10);
    v7 = SetElementRect(v18, (const struct ELEMENT_RECT *)(v3 + 48));
    if ( v7 < 0 )
      goto LABEL_24;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
    v19 = DirectUI::Element::GetHeight(this);
    *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C) = 1 - v19;
    if ( *((_BYTE *)this + 225) )
      CAppSpaceElement::_ApplyDimmedOverlay(this);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    AddLayeredRef(DisplayNode);
    v21 = DirectUI::Element::GetDisplayNode(this);
    AdjustClipInsideRef(v21, 1LL);
    v22 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)v3);
    AddLayeredRef(v22);
    v23 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
    AddLayeredRef(v23);
    *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = AppSpaceAnimationBeginEvent::AppSpaceAnimationBeginEventID;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)(v3 + 48), 1, 0);
    v24 = *(struct DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    v25 = *(struct tagPOINT *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    v26 = *(struct DirectUI::Element **)v3;
    v30 = *(struct tagPOINT *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    v7 = DirectUI::DuiPVLTrigger::TriggerShowTileNotification(
           (void **)(v3 + 16),
           v26,
           v25,
           v24,
           v30,
           0,
           0LL,
           0LL,
           (unsigned int *)this + 130);
    if ( v7 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        Template_zq(v27, &TilesNotifications_AnimationPlayed, (const wchar_t *)L"Microsoft.Windows.Desktop", 0);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_zqq(
            v28,
            &TileUI_Change_Notification_Animation_Start,
            (const wchar_t *)L"Microsoft.Windows.Desktop",
            0,
            0);
      }
      *((_QWORD *)this + 66) = *(_QWORD *)v3;
      *((_QWORD *)this + 67) = *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((_QWORD *)(v3 + 16));
    if ( v7 < 0 )
    {
LABEL_24:
      DirectUI::Element::Remove(
        this,
        *(struct DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
      if ( v7 < 0 )
      {
LABEL_23:
        DirectUI::Element::Remove(this, *(struct DirectUI::Element **)v3);
        if ( v7 < 0 )
        {
LABEL_22:
          DirectUI::Element::Destroy(*(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8), 1);
          *((_QWORD *)this + 67) = 0LL;
          if ( v7 < 0 )
          {
LABEL_18:
            DirectUI::Element::Destroy(*(DirectUI::Element **)v3, 1);
            *((_QWORD *)this + 66) = 0LL;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
