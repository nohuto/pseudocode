/*
 * XREFs of ?Make@?$ObjectTriageData@X@@SAJPEAXPEBU?$TriageDataCollector@X@@_KPEAPEAVTriageData@@@Z
 * Callers:
 *     ?ndisInitializeGlobalTriageData@@YAXXZ
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??$MakeSizedPoolPtrNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@YA?AV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@K_K@Z
 *     ??0TriageData@@IEAA@$$QEAV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@P6AXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z3@Z
 *     ??4?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DuplicateCollectorsArray@?$ObjectTriageData@X@@CAJPEBU?$TriageDataCollector@X@@_KAEAV?$unique_any_array_ptr@U?$TriageDataCollector@X@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@X@@Uempty_deleter@wil@@_K@wil@@@Z
 *     ?Register@TriageData@@IEAAJXZ
 *     ?reset@?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAXPEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 *     ?reset@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@@@wistd@@QEAAXPEAV?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@Z
 */

__int64 ObjectTriageData<void>::Make(void *a1, __int64 a2, ...)
{
  _DWORD *v2; // r9
  _DWORD *v3; // rdx
  unsigned int v4; // edi
  unsigned __int64 v5; // rcx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned __int64 v9; // rcx
  ULONG v10; // ebx
  void **SizedPoolPtr; // rax
  NTSTATUS v12; // eax
  _QWORD *Pool2; // rax
  TriageData_vtbl *v14; // rcx
  TriageData *v15; // r9
  struct TriageData *v16; // rbx
  TriageData_vtbl *v18; // [rsp+20h] [rbp-10h] BYREF
  _KTRIAGE_DUMP_DATA_ARRAY *v19; // [rsp+28h] [rbp-8h]
  void *v20; // [rsp+50h] [rbp+20h] BYREF
  PKTRIAGE_DUMP_DATA_ARRAY KtriageDumpDataArray; // [rsp+60h] [rbp+30h] BYREF
  va_list KtriageDumpDataArraya; // [rsp+60h] [rbp+30h]
  TriageData *v23; // [rsp+68h] [rbp+38h] BYREF
  va_list va1; // [rsp+68h] [rbp+38h]
  va_list va2; // [rsp+70h] [rbp+40h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(KtriageDumpDataArraya, a2);
  KtriageDumpDataArray = va_arg(va1, PKTRIAGE_DUMP_DATA_ARRAY);
  va_copy(va2, va1);
  v23 = va_arg(va2, TriageData *);
  v20 = a1;
  ndisGlobalTriageData = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v18 = 0LL;
  v19 = 0LL;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(
    (PKTRIAGE_DUMP_DATA_ARRAY *)KtriageDumpDataArraya,
    a2,
    KtriageDumpDataArray,
    a2);
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>((TriageData **)va1);
  v3 = v2;
  v4 = 0;
  v5 = 0LL;
  while ( 1 )
  {
    v6 = v4 + *v3;
    if ( v6 < v4 )
    {
      break;
    }
    ++v5;
    v3 += 4;
    v4 = v6;
    if ( v5 >= 9 )
    {
      v8 = ObjectTriageData<void>::DuplicateCollectorsArray(v2, (SIZE_T)v3, (PVOID *)&v18);
      if ( !v8 )
      {
        v9 = 16LL * v4;
        if ( v9 > 0xFFFFFFFF || (v10 = v9 + 48, (int)v9 + 48 < (unsigned int)v9) )
        {
          v8 = -1073741675;
        }
        else
        {
          SizedPoolPtr = (void **)MakeSizedPoolPtrNP<_KTRIAGE_DUMP_DATA_ARRAY>(&v20, v7, v10);
          wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::operator=(
            (void **)KtriageDumpDataArraya,
            SizedPoolPtr);
          wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(&v20, 0LL);
          if ( !KtriageDumpDataArray )
          {
            goto LABEL_14;
          }
          v12 = KeInitializeTriageDumpDataArray(KtriageDumpDataArray, v10);
          if ( v12 )
          {
            goto LABEL_10;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'rTdN');
          if ( Pool2 )
          {
            TriageData::TriageData(Pool2, (__int64 *)KtriageDumpDataArraya, (__int64)ObjectTriageData<void>::Callback);
            v14 = v18;
            v15->__vftable = (TriageData_vtbl *)&ObjectTriageData<_NDIS_PROTOCOL_BLOCK>::`vftable';
            v15[1].__vftable = v14;
            v15[1].m_triageDumpDataArray.__ptr_.__value_ = v19;
            v18 = 0LL;
            v19 = 0LL;
            v15[1].m_callbackRecord.Entry.Flink = 0LL;
            wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
              (TriageData **)va1,
              v15);
            v16 = v23;
            v12 = TriageData::Register(v23);
            if ( !v12 )
            {
              v23 = 0LL;
              ndisGlobalTriageData = v16;
              wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
                (TriageData **)va1,
                0LL);
              wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
                (void **)KtriageDumpDataArraya,
                0LL);
              wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v18);
              return 0LL;
            }
LABEL_10:
            v8 = v12;
          }
          else
          {
LABEL_14:
            v8 = -1073741670;
          }
        }
      }
      wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
        (TriageData **)va1,
        0LL);
      wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
        (void **)KtriageDumpDataArraya,
        0LL);
      wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v18);
      return v8;
    }
  }
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
    (TriageData **)va1,
    0LL);
  wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
    (void **)KtriageDumpDataArraya,
    0LL);
  wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v18);
  return 3221225621LL;
}
