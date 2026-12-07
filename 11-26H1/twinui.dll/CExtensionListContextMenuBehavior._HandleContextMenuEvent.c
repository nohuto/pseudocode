/*
 * XREFs of ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z
 *     ??$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPopupMenu@Popups@UI@1@@Z
 *     ??$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z
 *     ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExtensionListContextMenuBehavior::_HandleContextMenuEvent(
        CExtensionListContextMenuBehavior *this,
        const struct TileContextMenuEvent *a2)
{
  HSTRING v4; // rbx
  unsigned __int16 *v5; // rbx
  volatile int *v6; // rdx
  __int64 v7; // r8
  struct DirectUI::Element *v8; // rdi
  struct DirectUI::Element *Root; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 v11; // r8
  struct Windows::UI::Popups::IPopupMenu *v12; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 32) && *((_QWORD *)a2 + 8) )
  {
    v12 = 0LL;
    v4 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Popups.PopupMenu");
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    if ( (int)Windows::Foundation::ActivateInstance<Windows::UI::Popups::IPopupMenu>((__int64)v4, &v12) >= 0 )
    {
      Microsoft::WRL::Details::Make<CExtensionListContextMenu,>((__int64 *)&v13);
      v5 = v13;
      if ( v13 )
      {
        if ( (int)CExtensionListContextMenu::QueryContextMenu(
                    v13,
                    *((_QWORD **)a2 + 8),
                    *((_DWORD *)this + 9),
                    (__int64 *)v12) >= 0
          && (int)CExtensionListContextMenuBehavior::_ShowMenu(
                    this,
                    (__int64 (__fastcall ***)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *))v12,
                    (const struct tagRECT *)a2 + 5) >= 0 )
        {
          switch ( *((_DWORD *)v5 + 4) )
          {
            case 1:
              CExtensionListContextMenuBehavior::_PinElement(this, *((struct DirectUI::Element **)a2 + 1), v7);
              break;
            case 2:
              CExtensionListContextMenuBehavior::_UnpinElement(this, *((struct DirectUI::Element **)a2 + 1));
              break;
            case 3:
              v8 = (struct DirectUI::Element *)*((_QWORD *)a2 + 1);
              Root = (struct DirectUI::Element *)DirectUI::Element::GetRoot((__int64)v8);
              Adjacent = DUI_BubbleGetAdjacent(v8, Root);
              if ( Adjacent )
              {
                (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Adjacent + 168LL))(Adjacent);
              }
              v13 = 0LL;
              if ( DirectUI::DuiPVLTrigger::EnsureObject((void **)&v13) >= 0 )
              {
                LOBYTE(v11) = 1;
                (*(void (__fastcall **)(unsigned __int16 *, struct DirectUI::Element *, __int64, _QWORD))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  v8,
                  v11,
                  0LL);
              }
              DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v13);
              break;
          }
        }
        if ( v5 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
            (__int64)v5,
            v6);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
}
