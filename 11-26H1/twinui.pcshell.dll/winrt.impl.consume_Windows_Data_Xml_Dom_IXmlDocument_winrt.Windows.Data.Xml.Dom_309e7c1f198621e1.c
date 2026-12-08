/*
 * XREFs of ?CreateElement@?$consume_Windows_Data_Xml_Dom_IXmlDocument@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 * Callers:
 *     _anonymous_namespace_::CreateConsentToastXmlDocument
 *     _lambda_2b4736168c23780831e980beacfbaf99_::operator()
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Data_Xml_Dom_IXmlDocument<winrt::Windows::Data::Xml::Dom::IXmlDocument>::CreateElement(
        struct IUnknown *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  IUnknownVtbl *lpVtbl; // rcx
  signed int v5; // eax
  _QWORD *result; // rax
  signed int v7; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]
  _QWORD *v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = a2;
  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v5 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD, _QWORD **))lpVtbl->QueryInterface + 9))(lpVtbl, *a3, &v10);
  winrt::check_hresult(&v7, v5, &v8);
  result = a2;
  *a2 = v10;
  return result;
}
