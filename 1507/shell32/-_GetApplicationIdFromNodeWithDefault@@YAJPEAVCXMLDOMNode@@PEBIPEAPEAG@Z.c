/*
 * XREFs of ?_GetApplicationIdFromNodeWithDefault@@YAJPEAVCXMLDOMNode@@PEBIPEAPEAG@Z @ 0x18002B2C4
 * Callers:
 *     ?_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationViewManifestInformation@@@Z @ 0x180028E54 (-_ProcessApplicationViewNodeInstall@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFOR.c)
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 * Callees:
 *     ?next@CXMLDOMNodeList@@QEAA?AVCXMLDOMNode@@XZ @ 0x180029AF8 (-next@CXMLDOMNodeList@@QEAA-AVCXMLDOMNode@@XZ.c)
 *     ?length@CXMLDOMNodeList@@QEAAJXZ @ 0x180029BB8 (-length@CXMLDOMNodeList@@QEAAJXZ.c)
 *     ??1CXMLDOMNode@@QEAA@XZ @ 0x180029C1C (--1CXMLDOMNode@@QEAA@XZ.c)
 *     ?innerText@CXMLDOMNode@@QEAAPEAGXZ @ 0x180029C64 (-innerText@CXMLDOMNode@@QEAAPEAGXZ.c)
 *     ?selectNodes@CXMLDOMNode@@QEAA?AVCXMLDOMNodeList@@PEBG@Z @ 0x180029D14 (-selectNodes@CXMLDOMNode@@QEAA-AVCXMLDOMNodeList@@PEBG@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetApplicationIdFromNodeWithDefault(struct CXMLDOMNode *a1, UINT *a2, unsigned __int16 **a3)
{
  int v4; // esi
  __int64 v5; // rdi
  const OLECHAR *v6; // rax
  OLECHAR *v7; // rax
  OLECHAR *v8; // rbx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r9
  int v13; // edx
  int v14; // ecx
  __int64 v15; // [rsp+30h] [rbp-268h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-260h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  CXMLDOMNode::selectNodes(a1, &v15, L"./@Id");
  v5 = -1LL;
  if ( !CXMLDOMNodeList::length((CXMLDOMNodeList *)&v15) )
    goto LABEL_10;
  CXMLDOMNodeList::next(&v15, v16);
  v6 = CXMLDOMNode::innerText((CXMLDOMNode *)v16);
  v7 = SysAllocString(v6);
  v8 = v7;
  if ( v7 && SysStringLen(v7) )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v8[v11] );
    v4 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, (_DWORD)v8, v11);
  }
  SysFreeString(v8);
  CXMLDOMNode::~CXMLDOMNode((CXMLDOMNode *)v16);
  if ( v4 < 0 )
  {
LABEL_10:
    if ( a2 && (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *a2, Buffer, 260) - 1) <= 0x103 )
    {
      do
        ++v5;
      while ( Buffer[v5] );
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (unsigned int)Buffer, v5);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
  return (unsigned int)v4;
}
