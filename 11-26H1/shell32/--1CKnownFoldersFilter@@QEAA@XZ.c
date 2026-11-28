/*
 * XREFs of ??1CKnownFoldersFilter@@QEAA@XZ @ 0x18011AB74
 * Callers:
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x18049F498 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$1 @ 0x1805D14B5 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$1.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 */

void __fastcall CKnownFoldersFilter::~CKnownFoldersFilter(CKnownFoldersFilter *this)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (char *)this + 8,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
