/*
 * XREFs of ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x18051FCD0
 * Callers:
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x18051ED10 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x18051FD78 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x18051FE30 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CXmlElement::AddChild(CXmlElement *this, struct CXmlEntity *a2)
{
  HDPA v4; // rax
  struct _DPA *v5; // rcx
  HDPA v6; // rax
  unsigned int v7; // ecx
  int inserted; // eax

  if ( (*(unsigned int (__fastcall **)(struct CXmlEntity *))(*(_QWORD *)a2 + 8LL))(a2) == 3 )
  {
    if ( *((_QWORD *)this + 2) || (v4 = g_pfn_DPA_Create(8), (*((_QWORD *)this + 2) = v4) != 0LL) )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 2);
      goto LABEL_9;
    }
    return (unsigned int)-2147024882;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    v6 = g_pfn_DPA_Create(8);
    *((_QWORD *)this + 3) = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 3);
LABEL_9:
  inserted = DPA_InsertPtr(v5, 0x7FFFFFFF, a2);
  v7 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v7;
}
