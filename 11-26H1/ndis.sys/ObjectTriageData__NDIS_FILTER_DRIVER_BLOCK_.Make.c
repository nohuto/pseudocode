/*
 * XREFs of ?Make@?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@SAJPEAU_NDIS_FILTER_DRIVER_BLOCK@@PEBU?$TriageDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@@@_KPEAPEAVTriageData@@@Z
 * Callers:
 *     ndisRegisterFilterDriverTriageData
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??$MakeSizedPoolPtrNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@YA?AV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@K_K@Z
 *     ??0TriageData@@IEAA@$$QEAV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@P6AXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z3@Z
 *     ??4?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DuplicateCollectorsArray@?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@CAJPEBU?$TriageDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@@@_KAEAV?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_FILTER_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@@Z
 *     ?Register@TriageData@@IEAAJXZ
 *     ?reset@?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAXPEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 *     ?reset@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@@@wistd@@QEAAXPEAV?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@Z
 */

__int64 __fastcall ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>::Make(
        _LIST_ENTRY *a1,
        __int64 a2,
        TriageData *a3,
        TriageData **a4)
{
  _DWORD *v6; // r10
  SIZE_T v7; // rdx
  unsigned int v8; // edi
  _DWORD *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  unsigned int v12; // ebx
  unsigned __int64 v13; // rcx
  ULONG v14; // ebx
  void **SizedPoolPtr; // rax
  NTSTATUS v16; // eax
  _QWORD *Pool2; // rax
  TriageData_vtbl *v18; // rcx
  TriageData *v19; // r9
  TriageData *v20; // rbx
  void *v22; // [rsp+20h] [rbp-20h] BYREF
  TriageData_vtbl *v23; // [rsp+28h] [rbp-18h] BYREF
  _KTRIAGE_DUMP_DATA_ARRAY *v24; // [rsp+30h] [rbp-10h]
  TriageData *v25; // [rsp+80h] [rbp+40h] BYREF
  PKTRIAGE_DUMP_DATA_ARRAY KtriageDumpDataArray; // [rsp+88h] [rbp+48h] BYREF

  v25 = a3;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  *a4 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v23 = 0LL;
  v24 = 0LL;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&KtriageDumpDataArray);
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&v25);
  v7 = 0LL;
  v8 = 0;
  v9 = v6;
  while ( 1 )
  {
    v10 = v8 + *v9;
    if ( v10 < v8 )
    {
      break;
    }
    ++v7;
    v9 += 4;
    v8 = v10;
    if ( v7 >= 3 )
    {
      v12 = ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>::DuplicateCollectorsArray(v6, v7, (PVOID *)&v23);
      if ( !v12 )
      {
        v13 = 16LL * v8;
        if ( v13 > 0xFFFFFFFF || (v14 = v13 + 48, (int)v13 + 48 < (unsigned int)v13) )
        {
          v12 = -1073741675;
        }
        else
        {
          SizedPoolPtr = (void **)MakeSizedPoolPtrNP<_KTRIAGE_DUMP_DATA_ARRAY>(&v22, v11, v14);
          wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::operator=(
            (void **)&KtriageDumpDataArray,
            SizedPoolPtr);
          wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(&v22, 0LL);
          if ( !KtriageDumpDataArray )
          {
            goto LABEL_15;
          }
          v16 = KeInitializeTriageDumpDataArray(KtriageDumpDataArray, v14);
          if ( v16 )
          {
            goto LABEL_11;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'rTdN');
          if ( Pool2 )
          {
            TriageData::TriageData(
              Pool2,
              (__int64 *)&KtriageDumpDataArray,
              (__int64)ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>::Callback);
            v18 = v23;
            v19->__vftable = (TriageData_vtbl *)&ObjectTriageData<_NDIS_PROTOCOL_BLOCK>::`vftable';
            v19[1].__vftable = v18;
            v19[1].m_triageDumpDataArray.__ptr_.__value_ = v24;
            v23 = 0LL;
            v24 = 0LL;
            v19[1].m_callbackRecord.Entry.Flink = a1;
            wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
              &v25,
              v19);
            v20 = v25;
            v16 = TriageData::Register(v25);
            if ( !v16 )
            {
              v25 = 0LL;
              *a4 = v20;
              wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
                &v25,
                0LL);
              wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
                (void **)&KtriageDumpDataArray,
                0LL);
              wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v23);
              return 0LL;
            }
LABEL_11:
            v12 = v16;
          }
          else
          {
LABEL_15:
            v12 = -1073741670;
          }
        }
      }
      wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
        &v25,
        0LL);
      wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
        (void **)&KtriageDumpDataArray,
        0LL);
      wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v23);
      return v12;
    }
  }
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
    &v25,
    0LL);
  wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
    (void **)&KtriageDumpDataArray,
    0LL);
  wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v23);
  return 3221225621LL;
}
