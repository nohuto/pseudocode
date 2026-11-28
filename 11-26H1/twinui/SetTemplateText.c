/*
 * XREFs of SetTemplateText @ 0x1802FBE50
 * Callers:
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x1802FC060 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180100840 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetTemplateText(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), unsigned int a2, GUID *a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rdi
  __int64 (__fastcall **v11)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, __int64 *); // rdi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[5]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v22[8]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v23; // [rsp+80h] [rbp-80h]
  __int128 v24; // [rsp+90h] [rbp-70h]
  __int128 v25; // [rsp+A0h] [rbp-60h]
  __int128 v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+C0h] [rbp-40h]
  int v28; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v29; // [rsp+CCh] [rbp-34h]
  unsigned __int16 v30[264]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = *a1;
  v18 = 0LL;
  v7 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v8 = v7(a1, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v18);
  if ( v8 >= 0 )
  {
    *(_OWORD *)v22 = *(_OWORD *)L"/toast/visual/binding/text[number(@id) = '%d']";
    v24 = *(_OWORD *)L"nding/text[number(@id) = '%d']";
    v26 = *(_OWORD *)L"r(@id) = '%d']";
    v23 = *(_OWORD *)L"isual/binding/text[number(@id) = '%d']";
    v28 = *(_DWORD *)L"']";
    v27 = *(_QWORD *)L" '%d']";
    v25 = *(_OWORD *)L"xt[number(@id) = '%d']";
    v29 = aToastVisualBin_0[46];
    v8 = StringCchPrintfW(v30, 260LL, v22, a2);
    if ( v8 >= 0 )
    {
      v9 = v18;
      v17 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v21,
        (const WCHAR *)v30);
      v8 = v10(v9, v21[0], &v17);
      if ( v8 >= 0 )
      {
        v11 = *a1;
        v16 = 0LL;
        v12 = v11[11];
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
        v8 = v12(a1, a3, (__int64 *)&v16);
        if ( v8 >= 0 )
        {
          v20 = 0LL;
          v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                 &v16,
                 &v20);
          if ( v8 >= 0 )
          {
            v13 = v17;
            v19 = 0LL;
            v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 176LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
            v8 = v14(v13, v20, &v19);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)v8;
}
