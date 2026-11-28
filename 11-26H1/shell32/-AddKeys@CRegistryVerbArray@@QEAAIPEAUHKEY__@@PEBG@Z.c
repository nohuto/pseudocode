/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180067EC8
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180067454 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18005188C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18013CAA0 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1801F6B24 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbArray::AddKeys(CRegistryVerbArray *this, HKEY a2, const unsigned __int16 *a3)
{
  _DWORD *v6; // rdi
  HKEY *phkResult; // rax
  LSTATUS v8; // ebp
  _DWORD *v9; // rbx
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF

  v6 = *(_DWORD **)this;
  if ( *(_QWORD *)this )
    LODWORD(v6) = *v6;
  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v8 = RegOpenKeyExW(a2, L"Shell", 0, 0x20019u, phkResult);
  if ( !v8 )
    CRegistryVerbArray::_AddOrderedKeys(this, hKey, a2, a3);
  if ( (*((_DWORD *)this + 9) & 0x8001) == 0 )
    CRegistryVerbArray::AddStateRepoVerbs(this);
  if ( !v8 )
    CRegistryVerbArray::_AddEnumKeys(this, hKey, a2);
  v9 = *(_DWORD **)this;
  if ( v9 )
    LODWORD(v9) = *v9;
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)((_DWORD)v9 - (_DWORD)v6);
}
