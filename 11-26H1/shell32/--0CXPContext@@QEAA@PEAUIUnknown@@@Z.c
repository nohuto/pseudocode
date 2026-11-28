/*
 * XREFs of ??0CXPContext@@QEAA@PEAUIUnknown@@@Z @ 0x1804AB410
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18027A8C4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804ADEE0 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804ADFF4 (-ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1804B0238 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

CXPContext *__fastcall CXPContext::CXPContext(CXPContext *this, struct IUnknown *a2)
{
  memset_0(this, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)this + 7, a2);
  return this;
}
