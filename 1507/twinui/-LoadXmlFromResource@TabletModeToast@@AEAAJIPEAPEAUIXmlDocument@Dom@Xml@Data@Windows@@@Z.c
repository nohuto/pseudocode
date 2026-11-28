/*
 * XREFs of ?LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1804E33AC
 * Callers:
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1804E2F74 (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801CF02C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022839C (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802283D0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 */

__int64 __fastcall TabletModeToast::LoadXmlFromResource(
        TabletModeToast *this,
        __int64 a2,
        struct Windows::Data::Xml::Dom::IXmlDocument **a3)
{
  int v4; // eax
  __int64 v5; // r8
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdi
  unsigned __int16 v11; // [rsp+38h] [rbp-29h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct Windows::Data::Xml::Dom::IXmlDocument **); // [rsp+40h] [rbp-21h] BYREF
  __int64 v13; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-11h] BYREF
  unsigned __int16 *v15[3]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING string; // [rsp+70h] [rbp+Fh] BYREF
  _QWORD v17[4]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  *a3 = 0LL;
  v12 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.Data.Xml.Dom.XmlDocument");
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         (__int64)string,
         (__int64 *)&v12);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x300Eu,
            v5,
            (const unsigned __int16 **)&v14,
            &v11)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v15,
                 (__int64)v14,
                 v11),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x135,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_14;
    }
    v13 = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v12,
           &v13);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = v13;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v17,
        (const WCHAR *)v15[0]);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v17[0]);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v7 = (**v12)(v12, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, a3);
        v6 = v7;
        if ( v7 >= 0 )
        {
LABEL_12:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_14:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
          goto LABEL_15;
        }
        v8 = 313LL;
      }
      else
      {
        v8 = 312LL;
      }
    }
    else
    {
      v8 = 311LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x133,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v4);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v6;
}
