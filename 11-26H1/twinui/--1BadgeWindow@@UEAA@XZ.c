/*
 * XREFs of ??1BadgeWindow@@UEAA@XZ @ 0x1801D6418
 * Callers:
 *     ??_GBadgeWindow@@UEAAPEAXI@Z @ 0x1801D64C0 (--_GBadgeWindow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$locked_struct@UThreadSafeData@BadgeWindow@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800FD028 (--1-$locked_struct@UThreadSafeData@BadgeWindow@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@X.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?RemoveFontMemResourceEx@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D63C4 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-RemoveFontMemResourceEx@@YAH0@Z@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D63F0 (--1-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integral.c)
 */

void __fastcall BadgeWindow::~BadgeWindow(BadgeWindow *this)
{
  *(_QWORD *)this = &BadgeWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>'};
  *((_QWORD *)this + 2) = &BadgeWindow::`vftable'{for `CWRLImpWndProc<BadgeWindow>'};
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int RemoveFontMemResourceEx(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int RemoveFontMemResourceEx(void *)>>((void **)this + 22);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>((void **)this + 18);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>((void **)this + 17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 112);
  wil::locked_struct<BadgeWindow::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindow::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)this + 32);
  *((_DWORD *)this + 3) = -1073741823;
}
