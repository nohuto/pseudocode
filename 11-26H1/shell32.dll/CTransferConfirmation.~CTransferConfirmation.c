/*
 * XREFs of ??1CTransferConfirmation@@UEAA@XZ
 * Callers:
 *     ??_GCTransferConfirmation@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CConfirmationDlgBase@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTransferConfirmation::~CTransferConfirmation(CTransferConfirmation *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_QWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 56);
  CTransferConfirmation::_FreeDialogSettings(this);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)this + 59);
  `eh vector destructor iterator'(
    (char *)this + 344,
    48LL,
    2LL,
    (void (__fastcall *)(char *))ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 38);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)((char *)this + 280));
  LocalFree(*((HLOCAL *)this + 34));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)((char *)this + 248));
  CConfirmationDlgBase::~CConfirmationDlgBase((CTransferConfirmation *)((char *)this + 8), v2);
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
}
