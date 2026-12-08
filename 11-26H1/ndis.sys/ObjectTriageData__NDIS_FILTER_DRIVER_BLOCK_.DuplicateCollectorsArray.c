/*
 * XREFs of ?DuplicateCollectorsArray@?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@CAJPEBU?$TriageDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@@@_KAEAV?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@@Z
 * Callers:
 *     ?Make@?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@SAJPEAU_NDIS_FILTER_DRIVER_BLOCK@@PEBU?$TriageDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@@@_KPEAPEAVTriageData@@@Z
 * Callees:
 *     ?reset@?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@QEAAXXZ
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 *     memmove
 */

__int64 __fastcall ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>::DuplicateCollectorsArray(
        void *Src,
        SIZE_T a2,
        PVOID *a3)
{
  unsigned int v5; // edi
  PVOID Pool2; // rdi
  PVOID v7; // rax
  PVOID v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp+28h] BYREF

  NumberOfBytes = a2;
  wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)a3);
  v9 = 0LL;
  v10 = 0LL;
  NumberOfBytes = 0LL;
  v5 = RtlULongLongMult(3uLL, 0x10uLL, &NumberOfBytes);
  if ( !v5 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'ACdN');
    if ( Pool2 )
    {
      wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v9);
      v9 = Pool2;
      v10 = 3LL;
      memmove(Pool2, Src, NumberOfBytes);
      if ( a3 != &v9 )
      {
        wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)a3);
        v7 = a3[1];
        v9 = *a3;
        v10 = (__int64)v7;
        *a3 = Pool2;
        a3[1] = (PVOID)3;
      }
      v5 = 0;
    }
    else
    {
      v5 = -1073741670;
    }
  }
  wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v9);
  return v5;
}
