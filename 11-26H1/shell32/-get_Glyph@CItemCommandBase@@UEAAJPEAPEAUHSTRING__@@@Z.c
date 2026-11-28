/*
 * XREFs of ?get_Glyph@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804A3A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HRESULT __fastcall CItemCommandBase::get_Glyph(CItemCommandBase *this, HSTRING *a2)
{
  __int64 v2; // r10
  PCNZWCH *v3; // rcx
  HSTRING *v4; // r9

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 9);
  return WindowsCreateString(*v3, *(_DWORD *)(v2 + 80), v4);
}
