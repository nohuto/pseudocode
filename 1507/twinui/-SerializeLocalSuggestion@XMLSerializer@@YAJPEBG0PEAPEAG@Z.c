/*
 * XREFs of ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1802289B8
 * Callers:
 *     _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::operator() @ 0x180209CE0 (_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_--operator().c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180228794 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     ?StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z @ 0x180228B04 (-StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x180228CE8 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 */

__int64 __fastcall XMLSerializer::SerializeLocalSuggestion(
        const WCHAR *this,
        const unsigned __int16 *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        unsigned __int16 **a4)
{
  int OuterXML; // ebx
  XMLSerializer *v8; // rsi
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rdi
  unsigned __int16 **v11; // r8
  XMLSerializer *v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v16; // [rsp+48h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  OuterXML = XMLSerializer::GetOuterXML(this, 1, &v13);
  if ( OuterXML >= 0 )
  {
    v15 = 0LL;
    v8 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)off_180685178);
    OuterXML = (*(__int64 (__fastcall **)(XMLSerializer *, PVOID, __int64 *))(*(_QWORD *)v8 + 128LL))(
                 v8,
                 v9[1].Reserved.Reserved1,
                 &v15);
    if ( OuterXML >= 0 )
    {
      v14 = 0LL;
      v10 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      OuterXML = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 56LL))(v10, 0LL, &v14);
      if ( OuterXML >= 0 )
      {
        OuterXML = _CreateAndAddElementWithText(L"D", a2, v13, v14, 1);
        if ( OuterXML >= 0 )
          OuterXML = XMLSerializer::StringifyDocument(v13, a3, v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)OuterXML;
}
