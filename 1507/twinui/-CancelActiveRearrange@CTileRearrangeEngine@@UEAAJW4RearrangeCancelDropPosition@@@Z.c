/*
 * XREFs of ?CancelActiveRearrange@CTileRearrangeEngine@@UEAAJW4RearrangeCancelDropPosition@@@Z @ 0x18011D470
 * Callers:
 *     ?CancelActiveRearrange@CTileView@@UEAAXXZ @ 0x18011B050 (-CancelActiveRearrange@CTileView@@UEAAXXZ.c)
 * Callees:
 *     ?GetRearrangingElement@CTileRearrangeEngine@@UEAAPEAVElement@DirectUI@@XZ @ 0x18011D430 (-GetRearrangingElement@CTileRearrangeEngine@@UEAAPEAVElement@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::CancelActiveRearrange(CTileRearrangeEngine *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  struct DirectUI::Element *RearrangingElement; // rax
  __int64 v7; // rax

  v4 = 0;
  RearrangingElement = CTileRearrangeEngine::GetRearrangingElement(a1);
  if ( RearrangingElement )
  {
    v7 = element_interface_cast<IGridElement>(RearrangingElement);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
      return (unsigned int)CTileRearrangeEngine::_HandleRearrangeCancel(a1, a2);
    }
  }
  return v4;
}
