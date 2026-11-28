/*
 * XREFs of ??1QuickLinkTile@@EEAA@XZ @ 0x18030A9EC
 * Callers:
 *     ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x18030AA70 (--_GQuickLinkTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1802F2554 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

void __fastcall QuickLinkTile::~QuickLinkTile(LPVOID *this)
{
  *this = &QuickLinkTile::`vftable';
  FreeSharingActivationInfo(this + 48);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
}
