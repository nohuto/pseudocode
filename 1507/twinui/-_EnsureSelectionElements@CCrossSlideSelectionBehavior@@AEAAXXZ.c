/*
 * XREFs of ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34
 * Callers:
 *     ?OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803492C0 (-OnEvent@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnHosted@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180349410 (-OnHosted@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180349490 (-OnPropertyChanged@CCrossSlideSelectionBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@H.c)
 *     ?SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z @ 0x1803495DC (-SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z.c)
 *     ?_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z @ 0x1803498CC (-_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z.c)
 *     ?_IndicateSelectionChange@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x180349AB8 (-_IndicateSelectionChange@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 *     ?_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180349F18 (-_OnPointerEvent@CCrossSlideSelectionBehavior@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4 (-_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::_EnsureSelectionElements(CCrossSlideSelectionBehavior *this)
{
  unsigned int (__fastcall ***v1)(_QWORD); // rdi

  v1 = (unsigned int (__fastcall ***)(_QWORD))*((_QWORD *)this + 13);
  if ( v1 )
  {
    if ( !(**v1)(v1) )
      (*(void (__fastcall **)(_QWORD, char *, char *, char *))(**((_QWORD **)this + 13) + 8LL))(
        *((_QWORD *)this + 13),
        (char *)this + 88,
        (char *)this + 80,
        (char *)this + 96);
  }
}
