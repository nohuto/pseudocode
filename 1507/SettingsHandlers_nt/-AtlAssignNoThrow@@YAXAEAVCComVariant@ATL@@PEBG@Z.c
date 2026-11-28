/*
 * XREFs of ?AtlAssignNoThrow@@YAXAEAVCComVariant@ATL@@PEBG@Z @ 0x180227168
 * Callers:
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1802279C8 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x180227C18 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 * Callees:
 *     ?Attach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z @ 0x1802271B8 (-Attach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z.c)
 */

void __fastcall AtlAssignNoThrow(struct ATL::CComVariant *this, OLECHAR *psz)
{
  struct tagVARIANT Source; // [rsp+20h] [rbp-28h] BYREF

  if ( VariantClear((VARIANTARG *)this) >= 0 )
  {
    Source.vt = 8;
    Source.llVal = (LONGLONG)SysAllocString(psz);
    ATL::CComVariant::Attach(this, &Source);
  }
}
