/*
 * XREFs of ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z
 *     ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z
 * Callees:
 *     ?Write@CUnmappedXmlAttrib@@UEAAJPEAUIXmlWriter@@@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CXmlElement::WriteAttributes(CXmlElement *this, struct IXmlWriter *a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // edi
  int i; // ebx
  CUnmappedXmlAttrib *Ptr; // rax

  v2 = (int *)*((_QWORD *)this + 2);
  result = 0LL;
  if ( v2 )
  {
    v6 = *v2;
    for ( i = 0; i < v6; ++i )
    {
      if ( (int)result < 0 )
      {
        break;
      }
      Ptr = (CUnmappedXmlAttrib *)DPA_GetPtr(*((HDPA *)this + 2), i);
      result = CUnmappedXmlAttrib::Write(Ptr, a2);
    }
  }
  return result;
}
