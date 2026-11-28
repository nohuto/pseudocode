/*
 * XREFs of ?get_CommandId@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804A3A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HRESULT __fastcall CItemCommandBase::get_CommandId(CItemCommandBase *this, HSTRING *a2)
{
  __int64 v2; // r10
  PCNZWCH *v3; // rcx
  HSTRING *v4; // r9

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 15);
  return WindowsCreateString(*v3, *(_DWORD *)(v2 + 128), v4);
}
