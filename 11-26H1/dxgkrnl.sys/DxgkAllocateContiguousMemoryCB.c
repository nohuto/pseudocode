/*
 * XREFs of DxgkAllocateContiguousMemoryCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     DpiGetSysMmAdapterFromDevice
 */

__int64 __fastcall DxgkAllocateContiguousMemoryCB(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  SIZE_T v4; // rbx
  struct SYSMM_ADAPTER *SysMmAdapterFromDevice; // rax
  __int64 result; // rax
  unsigned int *v7; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(int *)(a2 + 32);
  if ( (int)v2 > 2 )
  {
    WdLogSingleEntry1(3LL, v2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 59;
  }
  else
  {
    v4 = (*(_QWORD *)a2 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    SysMmAdapterFromDevice = (struct SYSMM_ADAPTER *)DpiGetSysMmAdapterFromDevice(a1);
    return SysMmCreateContiguousMemoryPhysicalObject(
             SysMmAdapterFromDevice,
             v4,
             *(PHYSICAL_ADDRESS *)(a2 + 8),
             *(PHYSICAL_ADDRESS *)(a2 + 16),
             *(PHYSICAL_ADDRESS *)(a2 + 24),
             (MEMORY_CACHING_TYPE)v2,
             0LL,
             0,
             (unsigned int **)(a2 + 40),
             &v7,
             (_QWORD *)(a2 + 48));
  }
  return result;
}
