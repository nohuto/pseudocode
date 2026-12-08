/*
 * XREFs of ??1CRegTreeOptions@@MEAA@XZ
 * Callers:
 *     ??_ECRegTreeOptions@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRegTreeOptions::~CRegTreeOptions(CRegTreeOptions *this)
{
  *(_QWORD *)this = &CRegTreeOptions::`vftable'{for `IRegTreeOptions'};
  *((_QWORD *)this + 1) = &CRegTreeOptions::`vftable'{for `CObjectWithSite'};
  Str_SetPtrW((LPWSTR *)this + 5, 0LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}
