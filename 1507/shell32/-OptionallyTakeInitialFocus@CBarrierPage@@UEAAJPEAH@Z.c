/*
 * XREFs of ?OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z @ 0x1803EBCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x18057AE7C (-DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CBarrierPage::OptionallyTakeInitialFocus(CBarrierPage *this, int *a2)
{
  DirectUI::Element *v2; // rdi

  *a2 = 0;
  v2 = (CBarrierPage *)((char *)this - 224);
  if ( (int)DUIFramework_SetFocusByFocusIndicator((CBarrierPage *)((char *)this - 224)) >= 0
    && DirectUI::Element::GetKeyWithin(v2) )
  {
    *a2 = 1;
  }
  return 0LL;
}
