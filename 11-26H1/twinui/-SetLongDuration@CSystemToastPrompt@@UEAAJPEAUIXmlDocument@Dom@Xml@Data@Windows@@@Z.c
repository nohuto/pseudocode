/*
 * XREFs of ?SetLongDuration@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180279EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x1800B0D28 (--$-0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x1802793A8 (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180279508 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSystemToastPrompt::SetLongDuration(
        CSystemToastPrompt *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v4)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, _QWORD); // rdi
  HSTRING *v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING, HSTRING); // rsi
  HSTRING v11; // rdi
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v18; // [rsp+58h] [rbp-28h] BYREF

  v2 = *a2;
  v14 = 0LL;
  v4 = *v2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  v5 = v4((struct Windows::Data::Xml::Dom::IXmlDocument *)a2, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v14);
  if ( v5 >= 0 )
  {
    v6 = v14;
    v13 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v14 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    v8 = Windows::Internal::StringReference::StringReference(&string, L"/toast");
    v5 = v7(v6, *v8, &v13);
    if ( v5 >= 0 )
    {
      v15 = 0LL;
      v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &v13,
             &v15);
      if ( v5 >= 0 )
      {
        v9 = v15;
        v10 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(*(_QWORD *)v15 + 64LL);
        v11 = *Windows::Internal::StringReference::StringReference(&v18, L"long");
        if ( WindowsCreateStringReference(L"duration", 8u, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v5 = v10(v9, string, v11);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return (unsigned int)v5;
}
