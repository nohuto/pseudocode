/*
 * XREFs of ?GetXml@?$consume_Windows_Data_Xml_Dom_IXmlNodeSerializer@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0000W4SoftLandingTemplateType@SoftLanding@345@PEAUHWND__@@PEBUtagRECT@@300000000_N4@Z
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSerializer<winrt::Windows::Data::Xml::Dom::IXmlDocument>::GetXml(
        __int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        IUnknownVtbl *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, IUnknownVtbl **); // rcx
  signed int v4; // eax
  IUnknownVtbl *v5; // rbx
  signed int v6; // eax
  unsigned int v8; // [rsp+28h] [rbp-18h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h]
  IUnknownVtbl *v10; // [rsp+60h] [rbp+20h] BYREF
  IUnknownVtbl *v11; // [rsp+68h] [rbp+28h] BYREF
  HRESULT (__cdecl *v12)(IUnknown *, const IID *const, void **); // [rsp+70h] [rbp+30h] BYREF

  v11 = a2;
  v12 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, void *, IUnknownVtbl **))*a1;
  if ( v3 )
  {
    v11 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Data::Xml::Dom::IXmlNodeSerializer>, &v11);
    v5 = v11;
    v10 = v11;
  }
  else
  {
    v4 = 0;
    v10 = 0LL;
    v5 = 0LL;
  }
  v8 = 0;
  v9 = 0LL;
  winrt::check_hresult((signed int *)&v11, v4, &v8);
  v8 = 0;
  v9 = 0LL;
  v6 = (*((__int64 (__fastcall **)(IUnknownVtbl *, HRESULT (__cdecl **)(IUnknown *, const IID *const, void **)))v5->QueryInterface
        + 6))(
         v5,
         &v12);
  winrt::check_hresult((signed int *)&v11, v6, &v8);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v10);
  a2->QueryInterface = v12;
  return &a2->QueryInterface;
}
