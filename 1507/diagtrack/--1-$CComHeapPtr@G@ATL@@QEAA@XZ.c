/*
 * XREFs of ??1?$CComHeapPtr@G@ATL@@QEAA@XZ @ 0x1800D9BD8
 * Callers:
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty_::_1_::dtor$2 @ 0x1800EE80E (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetIdentityProperty_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$2 @ 0x1800EE855 (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$3 @ 0x1800EE861 (_Microsoft--Diagnostics--CXTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<unsigned short>::~CComHeapPtr<unsigned short>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
