/*
 * XREFs of ??1QuickLinkTile@@EEAA@XZ
 * Callers:
 *     ??_GQuickLinkTile@@EEAAPEAXI@Z
 * Callees:
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z
 */

void __fastcall QuickLinkTile::~QuickLinkTile(LPVOID *this)
{
  *this = &QuickLinkTile::`vftable';
  FreeSharingActivationInfo(this + 48);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
}
