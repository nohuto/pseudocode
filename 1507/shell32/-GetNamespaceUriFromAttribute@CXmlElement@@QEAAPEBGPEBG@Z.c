/*
 * XREFs of ?GetNamespaceUriFromAttribute@CXmlElement@@QEAAPEBGPEBG@Z @ 0x18051FFAC
 * Callers:
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x18051EFAC (-_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z.c)
 *     ?_WriteStartElement@CUnmappedXmlElement@@IEAAJPEAUIXmlWriter@@@Z @ 0x180520804 (-_WriteStartElement@CUnmappedXmlElement@@IEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?IsNamespaceUri@CUnmappedXmlAttrib@@QEBA_NPEBG@Z @ 0x18052015C (-IsNamespaceUri@CUnmappedXmlAttrib@@QEBA_NPEBG@Z.c)
 */

const unsigned __int16 *__fastcall CXmlElement::GetNamespaceUriFromAttribute(
        CXmlElement *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int i; // edi
  _DWORD *v6; // rax
  int v7; // eax
  CUnmappedXmlAttrib *Ptr; // rsi

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 2);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    Ptr = (CUnmappedXmlAttrib *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), i);
    if ( CUnmappedXmlAttrib::IsNamespaceUri(Ptr, a2) )
      return (const unsigned __int16 *)*((_QWORD *)Ptr + 3);
  }
  return (const unsigned __int16 *)v2;
}
