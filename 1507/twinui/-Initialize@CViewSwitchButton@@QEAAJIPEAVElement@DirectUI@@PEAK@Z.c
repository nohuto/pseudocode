/*
 * XREFs of ?Initialize@CViewSwitchButton@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802EF940
 * Callers:
 *     ??$CreateAndInit@VCViewSwitchButton@@I@DirectUI@@YAJIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802EF740 (--$CreateAndInit@VCViewSwitchButton@@I@DirectUI@@YAJIPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CViewSwitchButton::Initialize(
        CViewSwitchButton *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int v5; // edi

  v5 = DirectUI::TouchButton::Initialize(this, 0xFu, 0LL, 0LL);
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetTooltip(this, 1);
    DirectUI::TouchButton::SetTreatRightMouseButtonAsLeft(this, 1);
  }
  return (unsigned int)v5;
}
