/*
 * XREFs of ??1CXmlElement@@UEAA@XZ @ 0x18051FA28
 * Callers:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x18051FB00 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 *     ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x18051FBC0 (--_GCUnmappedXmlElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CXmlElement::~CXmlElement(CXmlElement *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  if ( *((_QWORD *)this + 3) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 3);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, CDPA_Base<CXmlEntity,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 3) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 3) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 2) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 2);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 2) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 2) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 1) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v4 = (struct _DPA *)*((_QWORD *)this + 1);
      if ( v4 )
      {
        g_pfn_DPA_DestroyCallback(v4, CDPA_Base<CUnmappedXmlString,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 1) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 1) = 0LL;
      }
    }
  }
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
