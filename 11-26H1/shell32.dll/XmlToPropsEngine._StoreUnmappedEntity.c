/*
 * XREFs of ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z
 * Callees:
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z
 *     ?s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XmlToPropsEngine::_StoreUnmappedEntity(XmlToPropsEngine *this, unsigned int a2)
{
  int v2; // ebx
  struct IXmlReader *v4; // rcx
  __int64 v5; // rcx
  struct CXmlEntity *v6; // rdi
  struct CXmlEntity *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v4 = (struct IXmlReader *)*((_QWORD *)this + 1);
    v8 = 0LL;
    v2 = CXmlEntity::s_CreateUnmappedEntity(v4, a2, &v8);
    if ( v2 >= 0 )
    {
      v5 = *(_QWORD *)this;
      v6 = v8;
      v2 = CXmlElement::AddChild(*(CXmlElement **)(v5 + 16), v8);
      if ( v2 < 0 )
      {
        if ( v6 )
        {
          (**(void (__fastcall ***)(struct CXmlEntity *, __int64))v6)(v6, 1LL);
        }
      }
    }
  }
  return (unsigned int)v2;
}
