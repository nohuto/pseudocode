/*
 * XREFs of SmmAllocatePhysicalObject
 * Callers:
 *     ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@_NPEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 *     SmmCreatePhysicalObjectInternal
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

_QWORD *SmmAllocatePhysicalObject()
{
  _QWORD *Pool2; // rbx
  PVOID v1; // rcx
  __int64 v3; // rax
  const wchar_t *v4; // r9

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, '1sxD');
  if ( Pool2 )
  {
    v1 = 0LL;
    if ( (dword_14016B780 & 0x20) == 0 || (v1 = operator new(0x90uLL, 0x31737844u, POOL_FLAG_NON_PAGED)) != 0LL )
    {
      Pool2[3] = v1;
      return Pool2;
    }
    _InterlockedIncrement(&dword_14016B800);
    WdLogSingleEntry0(6LL);
    v3 = 352LL;
    v4 = L"Failed to allocate SYSMM_PHYSICAL_OBJECT_DEBUG";
  }
  else
  {
    _InterlockedIncrement(&dword_14016B7FC);
    WdLogSingleEntry0(6LL);
    v3 = 343LL;
    v4 = L"Failed to allocate (NonPaged) SYSMM_PHYSICAL_OBJECT";
  }
  WdLogGlobalForLineNumber = v3;
  DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v4, v3, 0LL, 0LL, 0LL, 0LL);
  if ( Pool2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Pool2);
  }
  return 0LL;
}
