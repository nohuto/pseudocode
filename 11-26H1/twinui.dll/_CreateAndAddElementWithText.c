/*
 * XREFs of ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z
 * Callers:
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z
 *     ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _CreateAndAddElementWithText(
        struct Windows::Data::Xml::Dom::IXmlText *a1,
        const WCHAR *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        __int64 *a4,
        int a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v9)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD); // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // ebx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, struct Windows::Data::Xml::Dom::IXmlText **); // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64 *, struct Windows::Data::Xml::Dom::IXmlNode *, struct Windows::Data::Xml::Dom::IXmlText **); // rbx
  struct Windows::Data::Xml::Dom::IXmlText *v18; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v21; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v22; // [rsp+40h] [rbp-30h] BYREF

  v5 = *(_QWORD *)a3;
  v18 = a1;
  v21 = a2;
  v20 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, _QWORD))(v5 + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&v18);
  v11 = v9(a3, v10[1].Reserved.Reserved1, &v20);
  if ( v11 >= 0 )
  {
    v19 = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v20,
            (__int64 *)&v19);
    if ( v11 >= 0 )
    {
      if ( a5 == 1 )
      {
        v11 = _RecursiveAddCData(a3, v19, a2);
      }
      else
      {
        v12 = *(_QWORD *)a3;
        v18 = 0LL;
        v13 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, struct Windows::Data::Xml::Dom::IXmlText **))(v12 + 88);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v21);
        v11 = v13(a3, v14[1].Reserved.Reserved1, &v18);
        if ( v11 >= 0 )
        {
          v11 = _SetTextOnNode(
                  v19,
                  (__int64 (__fastcall ***)(struct Windows::Data::Xml::Dom::IXmlText *, GUID *, __int64 *))v18);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      if ( v11 >= 0 )
      {
        v15 = *a4;
        v18 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64 *, struct Windows::Data::Xml::Dom::IXmlNode *, struct Windows::Data::Xml::Dom::IXmlText **))(v15 + 176);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        v11 = v16(a4, v19, &v18);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v11;
}
