/*
 * XREFs of ?_InitContainer@DUIFlipView@@AEAAJXZ @ 0x1804E9CD4
 * Callers:
 *     ?Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1804E9404 (-Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

__int64 __fastcall DUIFlipView::_InitContainer(struct DirectUI::Element **this)
{
  DirectUI::Element **v1; // rdi
  int v2; // ebx
  DirectUI::Element *v3; // rcx
  unsigned int Color; // eax
  DirectUI::Element *v6; // [rsp+20h] [rbp-18h]
  unsigned int v7[4]; // [rsp+28h] [rbp-10h] BYREF

  v1 = this + 33;
  v2 = DirectUI::Element::Create(0, this[32], 0LL, this + 33);
  if ( v2 < 0 )
    goto LABEL_7;
  v3 = *v1;
  v7[0] = 0;
  v6 = v3;
  DirectUI::Element::StartDefer(v3, v7);
  Color = CImmersiveColor::GetColor(0x367u);
  v2 = DirectUI::Element::SetBackgroundColor(*v1, Color);
  if ( v2 >= 0 )
    v2 = DirectUI::Element::SetActive(*v1, 8);
  if ( v7[0] )
    DirectUI::Element::EndDefer(v6, v7[0]);
  if ( v2 < 0 )
  {
LABEL_7:
    DirectUI::Element::Destroy(*v1, 0);
    *v1 = 0LL;
  }
  return (unsigned int)v2;
}
