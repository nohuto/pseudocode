/*
 * XREFs of ??1CXPContext@@QEAA@XZ @ 0x18027AA98
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18027A8C4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804ADEE0 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804ADFF4 (-ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1804B0238 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     _PropsToXmlEngine::_WriteNode_::_1_::dtor$0 @ 0x1805D243A (_PropsToXmlEngine--_WriteNode_--_1_--dtor$0.c)
 *     _ProcessPropsToXml_::_1_::dtor$0 @ 0x1805D8287 (_ProcessPropsToXml_--_1_--dtor$0.c)
 *     _XmlToPropsEngine::_ProcessElement_::_1_::dtor$0 @ 0x1805D8299 (_XmlToPropsEngine--_ProcessElement_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CXmlIndexMap@@QEAA@XZ @ 0x1804AB864 (--1CXmlIndexMap@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CXPContext::~CXPContext(CXPContext *this)
{
  __int64 v2; // rcx
  CXmlIndexMap *v3; // rbx

  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  v3 = (CXmlIndexMap *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    CXmlIndexMap::~CXmlIndexMap(v3);
    operator delete(v3, (const struct std::nothrow_t *)0x28);
  }
}
