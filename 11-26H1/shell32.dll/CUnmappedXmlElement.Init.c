/*
 * XREFs of ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z
 * Callees:
 *     ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 *     ?s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUnmappedXmlElement::Init(CUnmappedXmlElement *this, struct IXmlReader *a2, __int64 a3)
{
  __int64 result; // rax

  *((_BYTE *)this + 48) = ((unsigned int (__fastcall *)(struct IXmlReader *, struct IXmlReader *, __int64))a2->lpVtbl->IsEmptyElement)(
                            a2,
                            a2,
                            a3) != 0;
  result = CXmlEntity::s_ReadName(a2, (unsigned __int16 **)this + 5);
  if ( (int)result >= 0 )
  {
    return CXmlEntity::s_ReadPrefix(a2, (unsigned __int16 **)this + 4);
  }
  return result;
}
