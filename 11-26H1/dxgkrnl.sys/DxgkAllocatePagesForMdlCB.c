/*
 * XREFs of DxgkAllocatePagesForMdlCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@_NPEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 *     DpiGetSysMmAdapterFromDevice
 */

__int64 __fastcall DxgkAllocatePagesForMdlCB(__int64 a1, __int64 a2)
{
  MEMORY_CACHING_TYPE v2; // esi
  unsigned __int64 v4; // rdi
  struct SYSMM_ADAPTER *SysMmAdapterFromDevice; // rax
  __int64 v7; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  if ( v2 > MmWriteCombined )
  {
    WdLogSingleEntry1(3LL, *(int *)(a2 + 32));
    WdLogGlobalForLineNumber = 139;
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( v4 <= 0xFFFFF000 )
    {
      SysMmAdapterFromDevice = (struct SYSMM_ADAPTER *)DpiGetSysMmAdapterFromDevice(a1);
      return SysMmCreateMdlPhysicalObject(
               SysMmAdapterFromDevice,
               (v4 + 4095) & 0xFFFFFFFFFFFFF000uLL,
               *(PHYSICAL_ADDRESS *)a2,
               *(PHYSICAL_ADDRESS *)(a2 + 8),
               *(PHYSICAL_ADDRESS *)(a2 + 16),
               v2,
               *(_DWORD *)(a2 + 36),
               0LL,
               0,
               1u,
               (__int64 *)(a2 + 40),
               &v7,
               (_MDL **)(a2 + 48));
    }
    WdLogSingleEntry1(3LL, *(_QWORD *)(a2 + 24));
    WdLogGlobalForLineNumber = 145;
  }
  return 3221225485LL;
}
