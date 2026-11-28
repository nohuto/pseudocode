/*
 * XREFs of ?_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z @ 0x1805A4C90
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A4368 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z @ 0x1805952B0 (--0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z.c)
 *     ?_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1805A4838 (-_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 */

__int64 __fastcall DIBVEManifestParser::_ValidateDocument(BSTR *this, struct IXMLDOMDocument *a2)
{
  int SchemaCollection; // ebx
  ATL::CComVariant *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  __int64 v8; // rax
  __int64 v9; // rdi
  VARIANTARG pvarg; // [rsp+20h] [rbp-60h] BYREF
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h]
  __int64 *v14; // [rsp+60h] [rbp-20h] BYREF
  struct IDispatch *v15; // [rsp+68h] [rbp-18h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h] BYREF

  SysFreeString(*this);
  *this = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  SchemaCollection = DIBVEManifestParser::_CreateSchemaCollection(
                       (DIBVEManifestParser *)this,
                       (struct IXMLDOMSchemaCollection **)&v15);
  if ( SchemaCollection >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    SchemaCollection = ((__int64 (__fastcall *)(struct IXMLDOMDocument *, GUID *, __int64 **))a2->lpVtbl->QueryInterface)(
                         a2,
                         &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60,
                         &v14);
    if ( SchemaCollection >= 0 )
    {
      v5 = ATL::CComVariant::CComVariant((ATL::CComVariant *)&pvarg, v15);
      v6 = *(_OWORD *)v5;
      v7 = *((_QWORD *)v5 + 2);
      v8 = *v14;
      v12 = v6;
      v13 = v7;
      SchemaCollection = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v8 + 624))(v14, &v12);
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
      if ( SchemaCollection >= 0 )
      {
        v16 = 0LL;
        v9 = (__int64)v14;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
        SchemaCollection = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 632LL))(v9, &v16);
        if ( SchemaCollection == 1 )
        {
          SchemaCollection = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v16 + 72LL))(v16, this);
          if ( SchemaCollection >= 0 )
            SchemaCollection = -2147009888;
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v16);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  return (unsigned int)SchemaCollection;
}
