/*
 * XREFs of ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x1804ABB88
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804ABC24 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1804ABCD4 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1804B0FEC (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXmlElement::AddChild(CXmlElement *this, struct CXmlEntity *a2)
{
  unsigned int v4; // ebx
  struct _DPA *v5; // rax

  v4 = 0;
  if ( (*(unsigned int (__fastcall **)(struct CXmlEntity *))(*(_QWORD *)a2 + 8LL))(a2) == 3 )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v5 )
      goto LABEL_8;
    v5 = DPA_Create(8);
    *((_QWORD *)this + 2) = v5;
  }
  else
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 3);
    if ( v5 )
      goto LABEL_8;
    v5 = DPA_Create(8);
    *((_QWORD *)this + 3) = v5;
  }
  if ( !v5 )
    return (unsigned int)-2147024882;
LABEL_8:
  if ( DPA_InsertPtr(v5, 0x7FFFFFFF, a2) == -1 )
    return (unsigned int)-2147024882;
  return v4;
}
