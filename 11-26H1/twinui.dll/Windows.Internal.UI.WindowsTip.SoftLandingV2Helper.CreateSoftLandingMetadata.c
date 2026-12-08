/*
 * XREFs of ?CreateSoftLandingMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0000W4SoftLandingTemplateType@SoftLanding@345@PEAUHWND__@@PEBUtagRECT@@300000000_N4@Z
 * Callers:
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z
 * Callees:
 *     ??$ActivateInstance@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUXmlDocument@Dom@Xml@Data@23@XZ
 *     ??$call@P6A?AUXmlDocument@Dom@Xml@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@?$factory_cache_entry@UXmlDocument@Dom@Xml@Data@Windows@winrt@@UIActivationFactory@Foundation@56@@impl@winrt@@QEAA?A_P$$QEAP6A?AUXmlDocument@Dom@Xml@Data@Windows@2@AEBUIActivationFactory@Foundation@72@@Z@Z
 *     ??0CAtlException@ATL@@QEAA@J@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AppendChild@?$consume_Windows_Data_Xml_Dom_IXmlNode@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUIXmlNode@Dom@Xml@Data@Windows@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?GetXml@?$consume_Windows_Data_Xml_Dom_IXmlNodeSerializer@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetAttribute@?$consume_Windows_Data_Xml_Dom_IXmlElement@UIXmlElement@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     swprintf_s
 */

// Hidden C++ exception states: #wind=5
IUnknownVtbl *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadata(
        IUnknownVtbl *a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        signed int a7,
        __int64 a8,
        unsigned int *a9,
        unsigned int *a10,
        unsigned __int16 *a11,
        unsigned __int16 *a12,
        unsigned __int16 *a13,
        unsigned __int16 *a14,
        unsigned __int16 *a15,
        unsigned __int16 *a16,
        unsigned __int16 *a17,
        unsigned __int16 *a18,
        char a19,
        char a20)
{
  signed int v23; // eax
  struct IUnknown *(__fastcall *v24)(struct IUnknown *, __int64 *); // r14
  __int64 v25; // rax
  __int64 v26; // r8
  const unsigned __int16 *v27; // rbx
  const unsigned __int16 *v28; // rdx
  unsigned int *v30; // rax
  unsigned int *v31; // r8
  unsigned int *v32; // rax
  unsigned int *v33; // r8
  unsigned int *v34; // rax
  unsigned int *v35; // r8
  __int64 v36; // [rsp+28h] [rbp-E0h]
  __int64 v37; // [rsp+30h] [rbp-D8h]
  __int64 v38; // [rsp+38h] [rbp-D0h]
  struct IUnknown *(__fastcall *v39)(struct IUnknown *, __int64 *); // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v41[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct IUnknown v42; // [rsp+78h] [rbp-90h] BYREF
  __int64 pExceptionObject; // [rsp+80h] [rbp-88h] BYREF
  __int128 v44; // [rsp+88h] [rbp-80h]
  signed int v45; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v46[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v47[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v48[4]; // [rsp+D8h] [rbp-30h] BYREF
  wchar_t Buffer[32]; // [rsp+F8h] [rbp-10h] BYREF
  wchar_t v50[64]; // [rsp+138h] [rbp+30h] BYREF
  wchar_t v51[64]; // [rsp+1B8h] [rbp+B0h] BYREF

  v46[0] = a2;
  v42.lpVtbl = a1;
  v45 = a7;
  v39 = (struct IUnknown *(__fastcall *)(struct IUnknown *, __int64 *))&qword_1804E07F8;
  _InterlockedIncrement64(&qword_1804E07F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Data::Xml::Dom::XmlDocument>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory>,
      &v42);
    _InterlockedDecrement64(&qword_1804E07F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804E07F8);
    v39 = _lambda_e39067982572d3667926157dc9eb0f0a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Data::Xml::Dom::XmlDocument (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      a1,
      (__int64)&v42,
      (void (__fastcall **)(__int64, __int64 *))&v39);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v47, L"softLanding");
  v39 = 0LL;
  LODWORD(pExceptionObject) = 0;
  v44 = 0LL;
  v23 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64, struct IUnknown *(__fastcall **)(struct IUnknown *, __int64 *)))v42.lpVtbl->QueryInterface
         + 9))(
          v42.lpVtbl,
          v47[0],
          &v39);
  winrt::check_hresult((signed int *)&v40, v23, (unsigned int *)&pExceptionObject);
  v24 = v39;
  if ( swprintf_s(Buffer, 0x20uLL, L"0x%p", a8) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v41);
    v32 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v40, -2147467259);
    winrt::hresult_error::hresult_error((__int64)&pExceptionObject, *v32, v33);
    throw (winrt::hresult_error *)&pExceptionObject;
  }
  if ( swprintf_s(v50, 0x40uLL, L"%d,%d,%d,%d", *a9, a9[1], a9[2], a9[3]) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v41);
    v34 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v40, -2147467259);
    winrt::hresult_error::hresult_error((__int64)&pExceptionObject, *v34, v35);
    throw (winrt::hresult_error *)&pExceptionObject;
  }
  LODWORD(v38) = a10[3];
  LODWORD(v37) = a10[2];
  LODWORD(v36) = a10[1];
  if ( swprintf_s(v51, 0x40uLL, L"%d,%d,%d,%d", *a10, v36, v37, v38) < 0 )
  {
    winrt::impl::slim_source_location::current((__int64)v41);
    v30 = (unsigned int *)ATL::CAtlException::CAtlException((ATL::CAtlException *)&v40, -2147467259);
    winrt::hresult_error::hresult_error((__int64)&pExceptionObject, *v30, v31);
    throw (winrt::hresult_error *)&pExceptionObject;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, v46[0]);
  winrt::param::hstring::hstring((winrt::param::hstring *)&pExceptionObject, L"campaignId");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    &pExceptionObject,
    v41);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, a3);
  winrt::param::hstring::hstring((winrt::param::hstring *)&pExceptionObject, L"contentId");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    &pExceptionObject,
    v41);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, a4);
  winrt::param::hstring::hstring((winrt::param::hstring *)&pExceptionObject, L"itemPath");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    &pExceptionObject,
    v41);
  v25 = std::to_wstring((__int64)v48, v45);
  v26 = *(_QWORD *)(v25 + 16);
  if ( *(_QWORD *)(v25 + 24) > 7uLL )
  {
    v25 = *(_QWORD *)v25;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v41, (const unsigned __int16 *const)v25, v26);
  winrt::param::hstring::hstring((winrt::param::hstring *)&pExceptionObject, L"template");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    &pExceptionObject,
    v41);
  std::wstring::_Tidy_deallocate((__int64)v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, Buffer);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"hwnd");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, v50);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"rect");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, v51);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"weight");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a11);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"anchorUri");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"anchorText");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"button1Uri");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"button2Uri");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a13);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"label1");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"label2");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"rating");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a16);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"subtitle");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a17);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"imgBgColor");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, a18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"imageMargin");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  v27 = L"1";
  v28 = L"1";
  if ( !a19 )
  {
    v28 = L"0";
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, v28);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"isUserInteractionRequiredForDismissal");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  if ( !a20 )
  {
    v27 = L"0";
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, v27);
  winrt::param::hstring::hstring((winrt::param::hstring *)v41, L"isImageQualifiedForLightTheme");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v39,
    v41,
    v48);
  v40 = 0LL;
  if ( v24 )
  {
    (**(void (__fastcall ***)(struct IUnknown *(__fastcall *)(struct IUnknown *, __int64 *), void *, __int64 *))v24)(
      v24,
      &winrt::impl::guid_v<winrt::Windows::Data::Xml::Dom::IXmlNode>,
      &v40);
  }
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNode<winrt::Windows::Data::Xml::Dom::IXmlDocument>::AppendChild(
    &v42,
    v46,
    &v40);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v46);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v40);
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSerializer<winrt::Windows::Data::Xml::Dom::IXmlDocument>::GetXml(
    &v42,
    a1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v39);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v42);
  return a1;
}
