/*
 * XREFs of ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58 (-TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Invoke@CTileActivateBehavior@@QEAAJXZ @ 0x18034DF50 (-Invoke@CTileActivateBehavior@@QEAAJXZ.c)
 *     ??$element_cast@VCFileReveal@@@@YAPEAVCFileReveal@@PEAVElement@DirectUI@@@Z @ 0x180364538 (--$element_cast@VCFileReveal@@@@YAPEAVCFileReveal@@PEAVElement@DirectUI@@@Z.c)
 *     ?InvalidateThumbnail@CFileSystemElement@@QEAAXXZ @ 0x1803656DC (-InvalidateThumbnail@CFileSystemElement@@QEAAXXZ.c)
 *     ?SetNewTheme@CFileSystemElement@@QEAAXW4PICKER_COLOR_THEME@@@Z @ 0x180366BA0 (-SetNewTheme@CFileSystemElement@@QEAAXW4PICKER_COLOR_THEME@@@Z.c)
 *     ?_IsOffscreen@CFileSystemElement@@IEAA_NXZ @ 0x180368324 (-_IsOffscreen@CFileSystemElement@@IEAA_NXZ.c)
 *     ?InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE@@W4DEVICE_SCALE_FACTOR@@W4KIND_FLAGS@@@Z @ 0x180369890 (-InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE.c)
 *     ?DUI_ClearPushedOpacitiesFromAncestors@@YAJPEAVElement@DirectUI@@@Z @ 0x1805469E0 (-DUI_ClearPushedOpacitiesFromAncestors@@YAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 *     ?CancelTap@CTileTapBehavior@@QEAAXXZ @ 0x18057E454 (-CancelTap@CTileTapBehavior@@QEAAXXZ.c)
 */

void __fastcall CFileSystemElement::OnEvent(CFileSystemElement *this, struct DirectUI::Event *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v5; // rcx
  struct HGADGET__ *v6; // rax
  struct DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  struct HGADGET__ *v9; // rax
  struct HGADGET__ *v10; // rax
  struct DirectUI::Element *v11; // rdx
  int v12; // eax
  DirectUI::Element *v13; // rcx
  struct HGADGET__ *v14; // rax
  _QWORD *v15; // rbx
  const unsigned __int16 *v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // rax
  struct DirectUI::Element *v19; // [rsp+48h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a2 + 5) && *((_QWORD *)a2 + 1) == CFileSystemElement::ThumbnailFadeIn )
  {
    if ( !*((_QWORD *)this + 56) )
    {
LABEL_38:
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_39;
    }
    if ( CFileSystemElement::_IsOffscreen(this) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 56));
      DUI_SetGadgetOpacity(DisplayNode, 0xFFu);
      CFileSystemElement::InvalidateThumbnail(this);
      goto LABEL_38;
    }
    v5 = (DirectUI::Element *)*((_QWORD *)this + 60);
    if ( v5 )
    {
      v6 = DirectUI::Element::GetDisplayNode(v5);
      SetGadgetStyle(v6, 0x80000LL, 0x80000LL);
      v7 = (struct DirectUI::Element *)*((_QWORD *)this + 60);
    }
    else
    {
      v8 = (DirectUI::Element *)*((_QWORD *)this + 70);
      if ( !v8 )
      {
LABEL_11:
        DUI_ClearPushedOpacitiesFromAncestors(*((struct DirectUI::Element **)this + 56));
        v10 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 56));
        SetGadgetFlags(v10, 0x4000LL, 0x4000LL);
        v11 = (struct DirectUI::Element *)*((_QWORD *)this + 56);
        v19 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade((DirectUI::DuiPVLTrigger *)&v19, v11, 6u, (unsigned int *)this + 217);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
        goto LABEL_38;
      }
      v9 = DirectUI::Element::GetDisplayNode(v8);
      SetGadgetStyle(v9, 0x80000LL, 0x80000LL);
      v7 = (struct DirectUI::Element *)*((_QWORD *)this + 70);
    }
    DUI_SetGadgetZOrder(v7, 5u);
    goto LABEL_11;
  }
  if ( *((_DWORD *)a2 + 5) != 4 )
  {
    v15 = (_QWORD *)((char *)a2 + 8);
    v19 = (struct DirectUI::Element *)DirectUI::TouchHWNDElement::TooltipTimerStarting;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v19) )
    {
      if ( !*((_DWORD *)this + 224) )
        goto LABEL_39;
      DirectUI::TouchHWNDElement::StartRichTooltipTimer(*((_QWORD *)a2 + 5), *((unsigned int *)a2 + 8));
    }
    else
    {
      v19 = (struct DirectUI::Element *)DirectUI::TouchHWNDElement::RichTooltipShowing;
      if ( operator==(v15, (__int64 (__fastcall **)(char *))&v19) )
      {
        v16 = L"FileReveal";
        if ( *((_DWORD *)this + 224) != 1 )
          v16 = L"FileRevealMini";
        if ( CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_DUIresmgrFileSystemTileUIFactory,
               v16,
               0LL,
               0LL,
               0LL,
               &v19) >= 0 )
        {
          v17 = *((_QWORD *)this + 92);
          v18 = element_cast<CFileReveal>((__int64)v19);
          CFileReveal::InitializeReveal(
            v18,
            *((_QWORD *)this + 85),
            v17,
            *((unsigned int *)this + 224),
            *((_DWORD *)this + 233),
            *((_DWORD *)this + 234));
          if ( (int)DirectUI::TouchHWNDElement::ShowRichTooltip(
                      *((_QWORD *)a2 + 5),
                      *((unsigned int *)a2 + 8),
                      8LL,
                      v19) < 0 )
            DirectUI::Element::Destroy(v19, 1);
        }
      }
      else
      {
        if ( *((_DWORD *)a2 + 5) )
          goto LABEL_39;
        if ( *v15 == GridSelectionOperationEvent::GridSelectionOperation )
        {
          if ( *((_DWORD *)this + 220) == 7 || *((_DWORD *)a2 + 8) && *((_DWORD *)a2 + 8) != 2 )
            goto LABEL_39;
          CTileActivateBehavior::Invoke(*((CTileActivateBehavior **)this + 86));
        }
        else
        {
          if ( *v15 != SelfRevealingGestureEvent::SelfRevealingGesture )
            goto LABEL_39;
          CTileTapBehavior::CancelTap(*((CTileTapBehavior **)this + 87));
        }
      }
    }
    goto LABEL_38;
  }
  v19 = (struct DirectUI::Element *)DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v19) )
  {
    v12 = *((_DWORD *)this + 217);
    if ( v12 )
    {
      if ( v12 == *((_DWORD *)a2 + 9) )
      {
        *((_DWORD *)this + 217) = 0;
        if ( *((_QWORD *)this + 56) )
        {
          v13 = (DirectUI::Element *)*((_QWORD *)this + 60);
          if ( v13 )
          {
            v14 = DirectUI::Element::GetDisplayNode(v13);
            SetGadgetStyle(v14, 0LL, 0x80000LL);
          }
        }
      }
    }
  }
  else if ( *((_QWORD *)a2 + 1) == PickerThemeChangeEventType )
  {
    CFileSystemElement::SetNewTheme(this, *((unsigned int *)a2 + 8));
  }
LABEL_39:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
