/*
 * XREFs of ??$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAPEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Z @ 0x18040FEC8
 * Callers:
 *     ??$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISaveActionBar@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAPEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Z @ 0x180410014 (--$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV-$CSafeEl_ea_180410014.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UISaveActionBar@@U?$InterfaceList@UINewFolderBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UISaveActionBar@@U?$InterfaceList@UINewFolderBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18040EF9C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCUNCBar@@U-$InterfaceLi.c)
 *     ??0CSaveActionBar@@QEAA@XZ @ 0x180410E7C (--0CSaveActionBar@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UISaveActionBar@@U?$InterfaceList@UINewFolderBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804183F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCUNCBar@@U-_ea_1804183F0.c)
 *     ?RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@_NPEBG@Z @ 0x180433050 (-RuntimeClassInitialize@CSaveActionBar@@QEAAJPEAUHWND__@@PEAVElement@DirectUI@@W4PICKER_TYPE@@PE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSaveActionBar,ISaveActionBar,HWND__ * &,CSafeElementListenerPtr<UIPicker> &,enum PICKER_TYPE const &,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *,bool &,unsigned short const * &>(
        _QWORD *a1,
        HWND *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        char *a6,
        unsigned __int16 **a7)
{
  CSaveActionBar *v10; // rbx
  void *v11; // rax
  int v12; // edi
  void *v14; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v14 = 0LL;
  v11 = operator new(0x3C0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v11;
  if ( v11 )
  {
    v10 = CSaveActionBar::CSaveActionBar((CSaveActionBar *)v11);
    v14 = 0LL;
    v12 = CSaveActionBar::RuntimeClassInitialize(v10, *a2, *(struct DirectUI::Element **)(a3 + 8), *a5, *a6, *a7);
    if ( v12 >= 0 )
      v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CUNCBar,Microsoft::WRL::Details::InterfaceList<ISaveActionBar,Microsoft::WRL::Details::InterfaceList<INewFolderBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
              (__int64)v10,
              &GUID_f2ce4a11_1704_4e92_b307_860f3912b629,
              a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CUNCBar,Microsoft::WRL::Details::InterfaceList<ISaveActionBar,Microsoft::WRL::Details::InterfaceList<INewFolderBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
  return (unsigned int)v12;
}
