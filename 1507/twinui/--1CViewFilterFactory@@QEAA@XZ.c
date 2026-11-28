/*
 * XREFs of ??1CViewFilterFactory@@QEAA@XZ @ 0x180412F88
 * Callers:
 *     ??1CPickerController@@MEAA@XZ @ 0x180412070 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$13 @ 0x1804126B9 (_CPickerController--_CPickerController_--_1_--dtor$13.c)
 *     _CPickerController::CPickerController_::_1_::dtor$13 @ 0x180422FAA (_CPickerController--CPickerController_--_1_--dtor$13.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CViewFilterFactory::~CViewFilterFactory(CViewFilterFactory *this)
{
  LPVOID *v2; // rbx
  unsigned __int64 i; // rsi

  Windows::Internal::String::~String((HSTRING *)this + 7);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 6);
  v2 = (LPVOID *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)*v2 + i);
    CoTaskMemFree(*v2);
    *v2 = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
