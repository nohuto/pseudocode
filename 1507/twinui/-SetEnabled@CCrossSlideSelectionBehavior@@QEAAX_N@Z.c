/*
 * XREFs of ?SetEnabled@CCrossSlideSelectionBehavior@@QEAAX_N@Z @ 0x1803495DC
 * Callers:
 *     ?DisableActions@CFileSystemElement@@UEAAJI@Z @ 0x180365250 (-DisableActions@CFileSystemElement@@UEAAJI@Z.c)
 *     ?EnableActions@CFileSystemElement@@UEAAJI@Z @ 0x1803653B0 (-EnableActions@CFileSystemElement@@UEAAJI@Z.c)
 *     ?SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x180366FC0 (-SetSelectionRevealElement@CFileSystemElement@@UEAAXPEAV-$CSafeElementPtr@VElement@DirectUI@@@@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z @ 0x1803498CC (-_EndSlide@CCrossSlideSelectionBehavior@@AEAAX_N0@Z.c)
 *     ?_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ @ 0x180349A34 (-_EnsureSelectionElements@CCrossSlideSelectionBehavior@@AEAAXXZ.c)
 *     ?_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18034A0B0 (-_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 */

void __fastcall CCrossSlideSelectionBehavior::SetEnabled(CCrossSlideSelectionBehavior *this, char a2)
{
  __int64 v3; // r14
  DirectUI::Element *v4; // rcx
  void ***v5; // rbx
  void ***v6; // rdx

  if ( *((_BYTE *)this + 42) != a2 )
  {
    v3 = *((_QWORD *)this + 9);
    *((_BYTE *)this + 42) = a2;
    if ( a2 )
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 24LL))(v3, (char *)this + 16);
      v4 = (DirectUI::Element *)*((_QWORD *)this + 4);
      if ( v4 && DirectUI::Element::GetSelected(v4) )
      {
        CCrossSlideSelectionBehavior::_EnsureSelectionElements(this);
        v5 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
        v6 = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
        if ( *((_QWORD *)this + 11) )
          v6 = (void ***)*((_QWORD *)this + 11);
        CCrossSlideSelectionBehavior::_SetElementVisibility(this, (struct DirectUI::Element *)v6[1], 1, 0);
        if ( *((_QWORD *)this + 10) )
          v5 = (void ***)*((_QWORD *)this + 10);
        CCrossSlideSelectionBehavior::_SetElementVisibility(this, (struct DirectUI::Element *)v5[1], 1, 0);
      }
    }
    else
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 40LL))(v3, (char *)this + 16);
      if ( *((_BYTE *)this + 40) )
        CCrossSlideSelectionBehavior::_EndSlide(this, 1, 0);
      *((_BYTE *)this + 121) = 0;
    }
  }
}
