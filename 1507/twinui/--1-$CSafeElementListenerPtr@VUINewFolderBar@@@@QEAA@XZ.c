/*
 * XREFs of ??1?$CSafeElementListenerPtr@VUINewFolderBar@@@@QEAA@XZ @ 0x180411704
 * Callers:
 *     _CSaveActionBar::_CSaveActionBar_::_1_::dtor$2 @ 0x180412DEF (_CSaveActionBar--_CSaveActionBar_--_1_--dtor$2.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSafeElementListenerPtr<UINewFolderBar>::~CSafeElementListenerPtr<UINewFolderBar>(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  bool v3; // zf

  *(_QWORD *)a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  if ( *(_DWORD *)(a1 + 24) )
  {
    v3 = *(_DWORD *)(a1 + 24) == 2;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( v3 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    v2 = *(DirectUI::Element **)(a1 + 8);
    if ( v2 )
    {
      DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
      if ( *(_QWORD *)(a1 + 8) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, *(_QWORD *)(a1 + 8));
    }
  }
}
