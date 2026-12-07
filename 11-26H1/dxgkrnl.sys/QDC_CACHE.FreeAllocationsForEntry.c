/*
 * XREFs of ?FreeAllocationsForEntry@QDC_CACHE@@AEAAXPEAUQDC_CACHE_ENTRY@1@@Z
 * Callers:
 *     ??1QDC_CACHE@@QEAA@XZ
 *     ?AddToCache@QDC_CACHE@@QEAAJIIIIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall QDC_CACHE::FreeAllocationsForEntry(QDC_CACHE *this, struct QDC_CACHE::QDC_CACHE_ENTRY *a2)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)a2 + 2);
  if ( v2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
    *((_QWORD *)a2 + 2) = 0LL;
  }
}
