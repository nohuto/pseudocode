/*
 * XREFs of ??$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISaveActionBar@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAPEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Z @ 0x180410014
 * Callers:
 *     ?_CreateBars@CPickerController@@AEAAJPEBG@Z @ 0x180419810 (-_CreateBars@CPickerController@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAPEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Z @ 0x18040FEC8 (--$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementListener.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSaveActionBar,ISaveActionBar,HWND__ * &,CSafeElementListenerPtr<UIPicker> &,enum PICKER_TYPE const &,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *,bool &,unsigned short const * &>(
        __int64 *a1,
        HWND *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        char *a6,
        unsigned __int16 **a7)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CSaveActionBar,ISaveActionBar,HWND__ * &,CSafeElementListenerPtr<UIPicker> &,enum PICKER_TYPE const &,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *,bool &,unsigned short const * &>(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
