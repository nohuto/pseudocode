/*
 * XREFs of ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180199948
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180197C48 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180197FA4 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x180199B68 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019952C (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801995D4 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z @ 0x18019A0E0 (-_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XMLSerializer::GetOuterXML(const WCHAR *a1, int a2, __int64 *a3)
{
  int v5; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rbx
  wchar_t **v8; // rdx
  __int64 (__fastcall *v9)(__int64, PVOID); // rdi
  HSTRING_HEADER *v10; // rax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v13; // r8d
  HSTRING_HEADER *v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  const WCHAR *v19; // rbx
  __int64 (__fastcall *v20)(const WCHAR *, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **); // rdi
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  const WCHAR *v23; // [rsp+28h] [rbp-48h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v24; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Data::Xml::Dom::IXmlText *v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h]

  v23 = a1;
  *a3 = 0LL;
  v22 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Xml.Dom.XmlDocument",
    0x21u,
    0x20u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         v28,
         (__int64 *)&v22);
  if ( v5 >= 0 )
  {
    v26 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v22,
           &v26);
    if ( v5 >= 0 )
    {
      v7 = v26;
      v8 = off_18040ABA8;
      v9 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v26 + 48LL);
      if ( a2 != 1 )
        v8 = &off_18040ABB0;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v8, v6);
      v5 = v9(v7, v10[1].Reserved.Reserved1);
      if ( v5 >= 0 )
      {
        v11 = v22;
        v25 = 0LL;
        v12 = (*v22)[11];
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v23, v13);
        v5 = v12(v11, (GUID *)v14[1].Reserved.Reserved1, (__int64 *)&v25);
        if ( v5 >= 0 )
        {
          v15 = v22;
          v23 = 0LL;
          v16 = (*v22)[16];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
          v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_18040ABA0,
                  v17);
          v5 = v16(v15, (GUID *)v18[1].Reserved.Reserved1, (__int64 *)&v23);
          if ( v5 >= 0 )
          {
            v19 = v23;
            v24 = 0LL;
            v20 = *(__int64 (__fastcall **)(const WCHAR *, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v23 + 56LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
            v5 = v20(v19, 0LL, &v24);
            if ( v5 >= 0 )
            {
              v5 = _SetTextOnNode(v24, v25);
              if ( v5 >= 0 )
                v5 = (**v22)(v22, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, a3);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v5;
}
