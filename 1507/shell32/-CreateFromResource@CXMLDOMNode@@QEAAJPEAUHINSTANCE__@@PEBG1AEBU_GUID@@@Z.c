/*
 * XREFs of ?CreateFromResource@CXMLDOMNode@@QEAAJPEAUHINSTANCE__@@PEBG1AEBU_GUID@@@Z @ 0x1805DBA80
 * Callers:
 *     ?_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1805A4838 (-_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z @ 0x1805A49A0 (-_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1805DBB00 (-CreateFromStream@CXMLDOMNode@@QEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CXMLDOMNode::CreateFromResource(
        struct IUnknown **this,
        struct IStream *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v5; // esi
  struct IStream *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v5 = SHCreateStreamOnModuleResourceW(g_hinst, a3, a4, &v7);
  if ( v5 >= 0 )
  {
    v5 = CXMLDOMNode::CreateFromStream(this, v7, &CLSID_DOMDocument60);
    ((void (__fastcall *)(struct IStream *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
