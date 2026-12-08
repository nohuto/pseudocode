/*
 * XREFs of DxgkCreatePhysicalMemoryObjectCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     ?SysMmCreateIoSpacePhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@_NPEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 *     ?SysMmCreateSectionPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKPEAU_OBJECT_ATTRIBUTES@@KPEAXW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     DpiGetSysMmAdapterFromDevice
 */

__int64 __fastcall DxgkCreatePhysicalMemoryObjectCB(PHYSICAL_ADDRESS *a1)
{
  LONG HighPart; // edi
  LONGLONG QuadPart; // rcx
  struct SYSMM_ADAPTER *SysMmAdapterFromDevice; // r10
  __int64 v5; // r9
  ULONG LowPart; // edx
  ULONG v7; // edx
  ULONG v9; // edx
  unsigned __int64 v10; // rdx
  ULONG v11; // r8d
  _MDL *v12; // [rsp+80h] [rbp+8h] BYREF

  HighPart = a1[3].HighPart;
  if ( HighPart > 2 )
  {
    WdLogSingleEntry1(3LL, a1[3].HighPart);
    WdLogGlobalForLineNumber = 394;
    return 3221225485LL;
  }
  QuadPart = a1->QuadPart;
  SysMmAdapterFromDevice = 0LL;
  if ( QuadPart )
  {
    SysMmAdapterFromDevice = (struct SYSMM_ADAPTER *)DpiGetSysMmAdapterFromDevice(QuadPart);
  }
  v5 = a1[2].QuadPart;
  LowPart = a1[3].LowPart;
  if ( !LowPart )
  {
    return SysMmCreateMdlPhysicalObject(
             SysMmAdapterFromDevice,
             a1[1].QuadPart,
             a1[4],
             a1[5],
             a1[6],
             (MEMORY_CACHING_TYPE)HighPart,
             a1[7].LowPart,
             v5,
             0,
             0,
             (__int64 *)&a1[8],
             (__int64 *)&a1[9],
             &v12);
  }
  v7 = LowPart - 1;
  if ( !v7 )
  {
    return SysMmCreateContiguousMemoryPhysicalObject(
             SysMmAdapterFromDevice,
             a1[1].QuadPart,
             a1[4],
             a1[5],
             a1[6],
             (MEMORY_CACHING_TYPE)HighPart,
             v5,
             0,
             (unsigned int **)&a1[8],
             (unsigned int **)&a1[9],
             &v12);
  }
  v9 = v7 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      WdLogSingleEntry1(3LL, (int)a1[3].LowPart);
      WdLogGlobalForLineNumber = 486;
      return 3221225485LL;
    }
    return SysMmCreateIoSpacePhysicalObject(
             SysMmAdapterFromDevice,
             a1[1].QuadPart,
             a1[4].QuadPart,
             HighPart,
             v5,
             0,
             (unsigned int **)&a1[8],
             (unsigned int **)&a1[9]);
  }
  else
  {
    v10 = a1[1].QuadPart;
    if ( v10 > 0xFFFFF000 )
    {
      WdLogSingleEntry1(3LL, v10);
      WdLogGlobalForLineNumber = 447;
      return 3221225485LL;
    }
    v11 = a1[6].LowPart;
    if ( (v11 & 0xFFFFFFE1) != 0 )
    {
      WdLogSingleEntry1(3LL, v11);
      WdLogGlobalForLineNumber = 453;
      return 3221225485LL;
    }
    return SysMmCreateSectionPhysicalObject(
             SysMmAdapterFromDevice,
             v10,
             a1[4].LowPart,
             a1[5].QuadPart,
             v11,
             0LL,
             HighPart,
             v5,
             0,
             (unsigned int **)&a1[8],
             (unsigned int **)&a1[9]);
  }
}
