/*
 * XREFs of ?EndAppBarResize@JointResizeAcc@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     _anonymous_namespace_::RaiseUiaNotificationFromString
 */

// Hidden C++ exception states: #wind=1
void __fastcall JointResizeAcc::EndAppBarResize(JointResizeAcc *this)
{
  const OLECHAR *v1[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v1, 0, 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
    (wchar_t **)v1,
    (HMODULE)&_ImageBase,
    0x7DDu);
  anonymous_namespace_::RaiseUiaNotificationFromString(v1);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v1);
}
