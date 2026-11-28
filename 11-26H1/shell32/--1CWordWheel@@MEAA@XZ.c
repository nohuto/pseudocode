/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x1800A2618
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A13A4 (--1CDefView@@EEAA@XZ.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x180540720 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 *     _CDefView::CDefView_::_1_::dtor$1 @ 0x1805CC631 (_CDefView--CDefView_--_1_--dtor$1.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  *((_QWORD *)this + 2) = &CWordWheel::`vftable'{for `ISearchBoxKeyPressNotify'};
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  Str_SetPtrW((LPWSTR *)this + 4, 0LL);
}
