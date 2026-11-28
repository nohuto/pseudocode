/*
 * XREFs of ?MotionDetected@CCrossSlideSelectionBehavior@@UEAAXNN@Z @ 0x180349140
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::MotionDetected(CCrossSlideSelectionBehavior *this, double a2, double a3)
{
  int v3; // edi
  int v5; // esi
  int v6; // r14d
  int Animation; // eax
  int ScaleFactorForPart; // eax

  v3 = 0;
  if ( *((_BYTE *)this + 25) )
  {
    v5 = (int)(a3 - (double)*((int *)this + 10));
    v6 = (int)(a2 - (double)*((int *)this + 9));
    if ( *((_BYTE *)this + 103) )
    {
      Animation = DirectUI::Element::GetAnimation(*((DirectUI::Element **)this + 2));
      DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 2), Animation & 0xFFFFEFFF);
    }
    if ( *((_BYTE *)this + 103) )
    {
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
      v3 = MulDiv(15, ScaleFactorForPart, 100);
    }
    DirectUI::Element::SetY(*((DirectUI::Element **)this + 2), v5 + v3 + *((_DWORD *)this + 8));
    DirectUI::Element::SetX(*((DirectUI::Element **)this + 2), v6 + *((_DWORD *)this + 7));
  }
}
