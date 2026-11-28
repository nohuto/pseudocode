/*
 * XREFs of ?_SetUpAndInitializeEditBoxes@CSaveActionBar@@AEAAJXZ @ 0x180436ED0
 * Callers:
 *     ?RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@_NPEBG@Z @ 0x180433050 (-RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDesiredSizeWithLimiter@@@WRL@Microsoft@@@012@@Z @ 0x18042FBB4 (--$MakeAndInitialize@VDesiredSizeWithLimiter@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComP.c)
 *     ??$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x1804301E4 (--$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180430B1C (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 */

int __fastcall CSaveActionBar::_SetUpAndInitializeEditBoxes(CSaveActionBar *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // r14
  _QWORD *v6; // rbx
  int result; // eax
  __int64 v8; // rax
  DirectUI::TouchEditBase *v9; // rbx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 71);
  if ( !v1 )
    return -2147467259;
  if ( !*((_QWORD *)this + 105) )
    return -2147467259;
  v3 = StrToID(L"ItemName");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = element_cast<DirectUI::TouchEdit2>((__int64)Descendent);
  if ( !v5 )
    return -2147467259;
  v6 = (_QWORD *)((char *)this + 928);
  result = Microsoft::WRL::Details::MakeAndInitialize<DesiredSizeWithLimiter,DesiredSizeWithLimiter>((__int64 *)this + 116);
  if ( result >= 0 )
  {
    v8 = *v6;
    *(_DWORD *)(v8 + 16) = -1;
    *(_DWORD *)(v8 + 20) = -1;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 105) + 176LL))(
               *((_QWORD *)this + 105),
               *v6);
    if ( result >= 0 )
    {
      result = CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
                 (__int64)this + 624,
                 v5,
                 (__int64)this + 16);
      if ( result >= 0 )
      {
        v9 = (DirectUI::TouchEditBase *)*((_QWORD *)this + 79);
        result = DirectUI::TouchEditBase::SetMaxLength(v9, 259);
        if ( result >= 0 )
          return DirectUI::TouchEdit2::SetInputScope(v9, IS_FILE_FILENAME);
      }
    }
  }
  return result;
}
