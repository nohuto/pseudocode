/*
 * XREFs of ??1?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAA@XZ
 * Callers:
 *     ??_GCPropertySetMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>::~PropertySetStorage<CDynamicArrayDefaultTag,PropertySetKernelModeAllocator>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 16);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( *(_QWORD *)a1 )
  {
    GreDeleteFastMutex(*(char **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
}
