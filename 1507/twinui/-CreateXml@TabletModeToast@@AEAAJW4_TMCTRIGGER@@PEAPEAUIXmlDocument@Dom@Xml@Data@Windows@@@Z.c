/*
 * XREFs of ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1804E2F74
 * Callers:
 *     _lambda_711e9f439a4a75241f07722e5bb28f25_::operator() @ 0x1804E2914 (_lambda_711e9f439a4a75241f07722e5bb28f25_--operator().c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1804E33AC (-LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z @ 0x1804E3770 (-SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z.c)
 *     ?SetXmlAttributeFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1I@Z @ 0x1804E3910 (-SetXmlAttributeFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1I.c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@Z @ 0x1804E39E8 (-SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@.c)
 */

__int64 __fastcall TabletModeToast::CreateXml(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edx
  TabletModeToast *v6; // rcx
  int XmlFromResource; // eax
  TabletModeToast *v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  TabletModeToast *v11; // rcx
  TabletModeToast *v12; // rcx
  const unsigned __int16 *v13; // r9
  TabletModeToast *v14; // rcx
  const unsigned __int16 *v15; // r9
  TabletModeToast *v16; // rcx
  const unsigned __int16 *v17; // r9
  TabletModeToast *v18; // rcx
  const unsigned __int16 *v19; // r9
  TabletModeToast *v20; // rcx
  TabletModeToast *v21; // rcx
  struct Windows::Data::Xml::Dom::IXmlDocument *v23[2]; // [rsp+30h] [rbp-69h] BYREF
  wchar_t Buffer[64]; // [rsp+40h] [rbp-59h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  v23[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  XmlFromResource = TabletModeToast::LoadXmlFromResource(v6, v5, v23);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 261LL;
LABEL_25:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)XmlFromResource);
    goto LABEL_26;
  }
  XmlFromResource = TabletModeToast::SetXmlInnerTextFromResource(
                      v8,
                      v23[0],
                      L"/toast/visual/binding/text[number(@id)='1']",
                      (*(_DWORD *)(a1 + 48) != 0) + 12303);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 265LL;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlInnerTextFromResource(
                      v11,
                      v23[0],
                      L"/toast/visual/binding/text[number(@id)='2']",
                      *(_DWORD *)(a1 + 48) != 0 ? 12305 : 12312);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 267LL;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttributeFromResource(
                      v12,
                      v23[0],
                      L"/toast/actions/input/selection[@id='alwaysPrompt']",
                      v13,
                      0x3012u);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 274LL;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttributeFromResource(
                      v14,
                      v23[0],
                      L"/toast/actions/input/selection[@id='neverPrompt']",
                      v15,
                      0x3013u);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 279LL;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttributeFromResource(
                      v16,
                      v23[0],
                      L"/toast/actions/action[@arguments='yes']",
                      v17,
                      0x3014u);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 284LL;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttributeFromResource(
                      v18,
                      v23[0],
                      L"/toast/actions/action[@arguments='no']",
                      v19,
                      0x3015u);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 289LL;
    goto LABEL_25;
  }
  XmlFromResource = StringCchPrintfW(Buffer, 64LL, L"%u %u %u");
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 293LL;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttribute(
                      v20,
                      v23[0],
                      L"/toast/actions/action[@arguments='yes']",
                      L"arguments",
                      Buffer);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 294LL;
    goto LABEL_25;
  }
  XmlFromResource = StringCchPrintfW(Buffer, 64LL, L"%u %u %u");
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 295LL;
    goto LABEL_25;
  }
  XmlFromResource = TabletModeToast::SetXmlAttribute(
                      v21,
                      v23[0],
                      L"/toast/actions/action[@arguments='no']",
                      L"arguments",
                      Buffer);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 296LL;
    goto LABEL_25;
  }
  XmlFromResource = (**(__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, _QWORD *))v23[0])(
                      v23[0],
                      &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494,
                      a3);
  v9 = XmlFromResource;
  if ( XmlFromResource < 0 )
  {
    v10 = 299LL;
    goto LABEL_25;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  return v9;
}
