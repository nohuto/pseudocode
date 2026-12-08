/*
 * XREFs of ??1CXPContext@@QEAA@XZ
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 *     _ProcessPropsToXml_::_1_::dtor$0
 *     _PropsToXmlEngine::_WriteNode_::_1_::dtor$0
 *     _XmlToPropsEngine::_ProcessElement_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CXmlIndexMap@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CXPContext::~CXPContext(CXPContext *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  CXmlIndexMap *v4; // rbx

  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 5);
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
  v4 = (CXmlIndexMap *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    CXmlIndexMap::~CXmlIndexMap(v4, v3);
    operator delete(v4, (const struct std::nothrow_t *)0x28);
  }
}
