/*
 * XREFs of ?CreateFromFile@CXMLDOMNode@@QEAAJPEBGAEBU_GUID@@@Z @ 0x1805DBA18
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x18013A668 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A4368 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateStreamOnFileW_0 @ 0x18015A1D2 (SHCreateStreamOnFileW_0.c)
 *     ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805DBB00 (-CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CXMLDOMNode::CreateFromFile(
        struct IUnknown **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  HRESULT v5; // ebx
  struct IStream *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v5 = SHCreateStreamOnFileW_0(a2, 0, &v7);
  if ( v5 >= 0 )
    v5 = CXMLDOMNode::CreateFromStream(this, v7, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v5;
}
