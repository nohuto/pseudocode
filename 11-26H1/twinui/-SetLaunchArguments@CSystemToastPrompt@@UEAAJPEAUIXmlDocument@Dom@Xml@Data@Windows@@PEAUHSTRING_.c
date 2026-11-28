/*
 * XREFs of ?SetLaunchArguments@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x180279D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z @ 0x1800B0D28 (--$-0$06@StringReference@Internal@Windows@@QEAA@AEAY06$$CBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180279508 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSystemToastPrompt::SetLaunchArguments(
        CSystemToastPrompt *this,
        __int64 (__fastcall ***a2)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *),
        HSTRING a3)
{
  __int64 (__fastcall **v3)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, _QWORD); // rdi
  HSTRING *v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, HSTRING); // rdi
  HSTRING *v13; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+38h] [rbp-28h] BYREF

  v3 = *a2;
  v16 = 0LL;
  v6 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v7 = v6((struct Windows::Data::Xml::Dom::IXmlDocument *)a2, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    v15 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v16 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    v10 = Windows::Internal::StringReference::StringReference(string, L"/toast");
    v7 = v9(v8, *v10, &v15);
    if ( v7 >= 0 )
    {
      v17 = 0LL;
      v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &v15,
             &v17);
      if ( v7 >= 0 )
      {
        v11 = v17;
        v12 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING))(*(_QWORD *)v17 + 64LL);
        v13 = Windows::Internal::StringReference::StringReference(string, L"launch");
        v7 = v12(v11, *v13, a3);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return (unsigned int)v7;
}
