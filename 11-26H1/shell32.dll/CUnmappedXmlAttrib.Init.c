/*
 * XREFs of ?Init@CUnmappedXmlAttrib@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 *     ?s_ReadPrefix@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 *     ?s_ReadText@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 */

__int64 __fastcall CUnmappedXmlAttrib::Init(unsigned __int16 **this, struct IXmlReader *a2, enum XmlNodeType a3)
{
  __int64 result; // rax

  result = CXmlEntity::s_ReadName(a2, this + 2);
  if ( (int)result >= 0 )
  {
    result = CXmlEntity::s_ReadText(a2, this + 3);
    if ( (int)result >= 0 )
    {
      return CXmlEntity::s_ReadPrefix(a2, this + 1);
    }
  }
  return result;
}
