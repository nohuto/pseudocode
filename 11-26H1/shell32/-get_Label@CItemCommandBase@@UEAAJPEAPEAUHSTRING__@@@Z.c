/*
 * XREFs of ?get_Label@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804A3AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HRESULT __fastcall CItemCommandBase::get_Label(CItemCommandBase *this, HSTRING *a2)
{
  __int64 v2; // r10
  PCNZWCH *v3; // rcx
  HSTRING *v4; // r9

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 12);
  return WindowsCreateString(*v3, *(_DWORD *)(v2 + 104), v4);
}
