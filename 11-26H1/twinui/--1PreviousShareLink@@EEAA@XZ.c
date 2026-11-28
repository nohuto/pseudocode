/*
 * XREFs of ??1PreviousShareLink@@EEAA@XZ @ 0x180305708
 * Callers:
 *     ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x180305A10 (--_EPreviousShareLink@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1802F249C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

void __fastcall PreviousShareLink::~PreviousShareLink(LPVOID *this)
{
  *this = &PreviousShareLink::`vftable';
  FreeRunningShareInfo(this + 46);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)this);
}
