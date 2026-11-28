/*
 * XREFs of ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x180227C18
 * Callers:
 *     _loadProfileXml @ 0x180225C2C (_loadProfileXml.c)
 *     WwanProfileGenerateXml @ 0x180226FB0 (WwanProfileGenerateXml.c)
 *     ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180228734 (-XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     WpCreateXmlDoc @ 0x180228E4C (WpCreateXmlDoc.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18022711C (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x180227168 (-AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcCreateXmlDoc(OLECHAR *psz, struct IXMLDOMSchemaCollection *a2, LPVOID *a3)
{
  OLECHAR *v6; // rdi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  BSTR v13; // [rsp+38h] [rbp-29h] BYREF
  VARIANTARG v14; // [rsp+40h] [rbp-21h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-9h] BYREF
  VARIANTARG v16; // [rsp+78h] [rbp+17h] BYREF
  LPVOID ppv; // [rsp+E0h] [rbp+7Fh] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&ppv);
  v6 = 0LL;
  v13 = 0LL;
  VariantInit(&pvarg);
  VariantInit(&v14);
  v7 = CoCreateInstance(&CLSID_DOMDocument60, 0LL, 1u, &IID_IXMLDOMDocument2, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_5;
  if ( (v7 & 0x1FFF0000) == 0x70000 )
    v8 = (unsigned __int16)v7;
  if ( !v8 )
  {
LABEL_5:
    v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 504LL))(ppv, 0LL);
    v8 = v9;
    if ( v9 < 0 )
    {
      if ( (v9 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v9;
      if ( v8 )
        goto LABEL_26;
    }
    else
    {
      v8 = 0;
    }
    if ( psz )
    {
      AtlAssignNoThrow(&v13, (const OLECHAR *)L"SelectionNamespaces");
      AtlAssignNoThrow((struct ATL::CComVariant *)&pvarg, psz);
      v6 = v13;
      v8 = 8;
      if ( !v13 || pvarg.vt != 8 || !pvarg.llVal )
        goto LABEL_26;
      v16 = pvarg;
      v10 = (*(__int64 (__fastcall **)(LPVOID, BSTR, VARIANTARG *))(*(_QWORD *)ppv + 640LL))(ppv, v13, &v16);
      v8 = v10;
      if ( v10 < 0 )
      {
        if ( (v10 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v10;
        if ( v8 )
          goto LABEL_26;
      }
      else
      {
        v8 = 0;
      }
    }
    if ( !a2 )
    {
LABEL_25:
      *a3 = ppv;
      ppv = 0LL;
      goto LABEL_26;
    }
    VariantClear(&v14);
    v14.llVal = (LONGLONG)a2;
    v14.vt = 9;
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))a2->lpVtbl->AddRef)(a2);
    v16 = v14;
    v11 = (*(__int64 (__fastcall **)(LPVOID, VARIANTARG *))(*(_QWORD *)ppv + 624LL))(ppv, &v16);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v8 = 0;
      goto LABEL_25;
    }
    if ( (v11 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v11;
    if ( !v8 )
      goto LABEL_25;
  }
LABEL_26:
  VariantClear(&v14);
  VariantClear(&pvarg);
  SysFreeString(v6);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&ppv);
  return v8;
}
