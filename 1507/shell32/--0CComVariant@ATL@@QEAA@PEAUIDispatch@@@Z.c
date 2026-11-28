/*
 * XREFs of ??0CComVariant@ATL@@QEAA@PEAUIDispatch@@@Z @ 0x1805952B0
 * Callers:
 *     ?ValidateXML@LauncherDataLayerPersistance@@YAJPEAGPEBG@Z @ 0x18059548C (-ValidateXML@LauncherDataLayerPersistance@@YAJPEAGPEBG@Z.c)
 *     ?_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1805A4838 (-_CreateSchemaCollection@DIBVEManifestParser@@AEAAJPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z @ 0x1805A49A0 (-_TransformDocumentIfNecessary@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@PEAPEAU2@@Z.c)
 *     ?_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z @ 0x1805A4C90 (-_ValidateDocument@DIBVEManifestParser@@AEAAJPEAUIXMLDOMDocument@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

ATL::CComVariant *__fastcall ATL::CComVariant::CComVariant(ATL::CComVariant *this, struct IDispatch *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_WORD *)this = 9;
  if ( a2 )
    ((void (__fastcall *)(struct IDispatch *))a2->lpVtbl->AddRef)(a2);
  return this;
}
