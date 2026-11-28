/*
 * XREFs of ?RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@_NPEBG@Z @ 0x180433050
 * Callers:
 *     ??$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAPEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Z @ 0x18040FEC8 (--$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementListener.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z @ 0x180436D44 (-_SetUpAndInitializeButtons@CSaveActionBar@@AEAAJPEBG@Z.c)
 *     ?_SetUpAndInitializeEditBoxes@CSaveActionBar@@AEAAJXZ @ 0x180436ED0 (-_SetUpAndInitializeEditBoxes@CSaveActionBar@@AEAAJXZ.c)
 *     ?_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ @ 0x180436FE8 (-_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ.c)
 *     ?_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z @ 0x1804373EC (-_SetUpDUITree@CSaveActionBar@@AEAAJPEAUHWND__@@PEAVElement@DirectUI@@@Z.c)
 */

int __fastcall CSaveActionBar::RuntimeClassInitialize(
        CSaveActionBar *this,
        HWND a2,
        struct DirectUI::Element *a3,
        int a4,
        __int64 a5,
        char a6,
        unsigned __int16 *a7)
{
  __int64 v7; // rdi
  int result; // eax

  v7 = a5;
  *((_DWORD *)this + 60) = a4;
  if ( *((_QWORD *)this + 118) != v7 )
  {
    a5 = v7;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&a5);
    a5 = *((_QWORD *)this + 118);
    *((_QWORD *)this + 118) = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  }
  *((_BYTE *)this + 956) = a6;
  result = CSaveActionBar::_SetUpDUITree(this, a2, a3);
  if ( result >= 0 )
  {
    result = CSaveActionBar::_SetUpAndInitializeEditBoxes(this);
    if ( result >= 0 )
    {
      result = CSaveActionBar::_SetUpAndInitializeButtons(this, a7);
      if ( result >= 0 )
        return CSaveActionBar::_SetUpAndInitializeFileFilterDropdown(this);
    }
  }
  return result;
}
