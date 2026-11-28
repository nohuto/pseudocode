/*
 * XREFs of ?_NotifyHostOfRearrangeComplete@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FAD9C
 * Callers:
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileRearrangeEngine::_NotifyHostOfRearrangeComplete(
        CTileRearrangeEngine *this,
        struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  char v5; // bp
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *v7; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  if ( (GetGadgetFlags(DisplayNode) & 0x20) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    v6 = DirectUI::Element::GetDisplayNode(a2);
    SetGadgetFlags(v6, 32LL, 32LL);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 200LL))(*((_QWORD *)this + 3));
  if ( !v5 )
  {
    v7 = DirectUI::Element::GetDisplayNode(a2);
    SetGadgetFlags(v7, 0LL, 32LL);
  }
}
