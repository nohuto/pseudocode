/*
 * XREFs of ?Write@CUnmappedXmlElement@@UEAAJPEAUIXmlWriter@@@Z @ 0x1805204A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x180520658 (-WriteAttributes@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x1805206F0 (-WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WriteStartElement@CUnmappedXmlElement@@IEAAJPEAUIXmlWriter@@@Z @ 0x180520804 (-_WriteStartElement@CUnmappedXmlElement@@IEAAJPEAUIXmlWriter@@@Z.c)
 */

int __fastcall CUnmappedXmlElement::Write(HDPA *this, struct IXmlWriter *a2)
{
  int result; // eax
  int v5; // r14d
  _DWORD *v6; // rcx
  PVOID Ptr; // rdi
  struct IXmlWriterVtbl *lpVtbl; // rax

  result = CXmlElement::WriteHeaderComments((CXmlElement *)this, a2);
  if ( result >= 0 )
  {
    result = CUnmappedXmlElement::_WriteStartElement((CUnmappedXmlElement *)this, a2);
    if ( result >= 0 )
    {
      result = CXmlElement::WriteAttributes((CXmlElement *)this, a2);
      v5 = 0;
      if ( result >= 0 )
      {
        do
        {
          v6 = this[3];
          if ( v6 )
            LODWORD(v6) = *v6;
          if ( v5 >= (int)v6 )
            break;
          Ptr = g_pfn_DPA_GetPtr(this[3], v5);
          result = (*(__int64 (__fastcall **)(PVOID, struct IXmlWriter *))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
          ++v5;
        }
        while ( result >= 0 );
        if ( result >= 0 )
        {
          lpVtbl = a2->lpVtbl;
          if ( *((_BYTE *)this + 48) )
            return ((__int64 (__fastcall *)(struct IXmlWriter *))lpVtbl->WriteEndElement)(a2);
          else
            return ((__int64 (__fastcall *)(struct IXmlWriter *))lpVtbl->WriteFullEndElement)(a2);
        }
      }
    }
  }
  return result;
}
