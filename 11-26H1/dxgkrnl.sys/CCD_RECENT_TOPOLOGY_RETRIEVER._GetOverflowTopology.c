/*
 * XREFs of ?_GetOverflowTopology@CCD_RECENT_TOPOLOGY_RETRIEVER@@AEAAPEAVCCD_TOPOLOGY@@G@Z
 * Callers:
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callees:
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 */

struct CCD_TOPOLOGY *__fastcall CCD_RECENT_TOPOLOGY_RETRIEVER::_GetOverflowTopology(
        CCD_RECENT_TOPOLOGY_RETRIEVER *this,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v3; // rax
  char *v5; // rbx
  unsigned __int16 v6; // di
  unsigned __int16 v7; // ax
  __int64 v8; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)this + 64LL);
  if ( v3 )
  {
    LOWORD(v3) = *(_WORD *)(v3 + 22);
  }
  if ( a2 <= (unsigned __int16)v3 )
  {
    return *(struct CCD_TOPOLOGY **)this;
  }
  v5 = (char *)this + 80;
  v6 = a2 + 16;
  v7 = CCD_TOPOLOGY::Reserve((CCD_RECENT_TOPOLOGY_RETRIEVER *)((char *)this + 80), (unsigned __int16)(a2 + 16), a3);
  v8 = 0LL;
  if ( v6 <= v7 )
  {
    return (struct CCD_TOPOLOGY *)v5;
  }
  return (struct CCD_TOPOLOGY *)v8;
}
