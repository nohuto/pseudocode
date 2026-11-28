/*
 * XREFs of ??1HostAppBackground@@QEAA@XZ @ 0x1803A4CD0
 * Callers:
 *     _lambda_983deade1ef85b175d24d05d87d8a1b3_::operator() @ 0x1803A4D10 (_lambda_983deade1ef85b175d24d05d87d8a1b3_--operator().c)
 *     __lambda_983deade1ef85b175d24d05d87d8a1b3_::operator()_::_1_::dtor$0 @ 0x1803CA93F (__lambda_983deade1ef85b175d24d05d87d8a1b3_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180102910 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

void __fastcall HostAppBackground::~HostAppBackground(HWND *this)
{
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    this,
    0LL);
  UnregisterClassW(L"UserOOBEWindowClass", (HINSTANCE)&_ImageBase);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>(this);
}
