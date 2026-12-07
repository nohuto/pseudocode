/*
 * XREFs of ?Alloc@?$CThreadLocalObjectCache@VCPolygonBuilder@@V1@@@SAPEAX_K@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?GetOutline@CPolygonShape@@UEBAJPEAUID2D1GeometrySink@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCPolygonBuilder@@@Z
 */

_QWORD *__fastcall CThreadLocalObjectCache<CPolygonBuilder,CPolygonBuilder>::Alloc(struct CPolygonBuilder *a1)
{
  struct CObjectCache *ObjectCache; // r8
  _QWORD *v2; // rdx
  int v3; // eax
  HANDLE ProcessHeap; // rax

  ObjectCache = CThreadContext::GetObjectCache(a1);
  v2 = 0LL;
  v3 = *((_DWORD *)ObjectCache + 1);
  if ( v3 )
  {
    v2 = (_QWORD *)*((_QWORD *)ObjectCache + 1);
    *((_QWORD *)ObjectCache + 1) = *v2;
    *((_DWORD *)ObjectCache + 1) = v3 - 1;
  }
  if ( !v2 )
  {
    ProcessHeap = GetProcessHeap();
    return HeapAlloc(ProcessHeap, 0, 0x168uLL);
  }
  return v2;
}
