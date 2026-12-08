/*
 * XREFs of ?Make@?$ObjectTriageData@U_NDIS_MINIPORT_BLOCK@@@@SAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU?$TriageDataCollector@U_NDIS_MINIPORT_BLOCK@@@@_KPEAPEAVTriageData@@@Z
 * Callers:
 *     ndisRegisterMiniportTriageData
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??$MakeSizedPoolPtrNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@YA?AV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@K_K@Z
 *     ??0TriageData@@IEAA@$$QEAV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@P6AXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z3@Z
 *     ??4?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DuplicateCollectorsArray@?$ObjectTriageData@U_NDIS_MINIPORT_BLOCK@@@@CAJPEBU?$TriageDataCollector@U_NDIS_MINIPORT_BLOCK@@@@_KAEAV?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_MINIPORT_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_MINIPORT_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@@Z
 *     ?Register@TriageData@@IEAAJXZ
 *     ?reset@?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAXPEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 *     ?reset@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@@@wistd@@QEAAXPEAV?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@Z
 */

__int64 __fastcall ObjectTriageData<_NDIS_MINIPORT_BLOCK>::Make(
        _LIST_ENTRY *a1,
        __int64 a2,
        TriageData *a3,
        TriageData **a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _DWORD *v9; // r10
  SIZE_T v10; // rdx
  unsigned int v11; // edi
  _DWORD *v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned __int64 v16; // rcx
  ULONG v17; // ebx
  void **SizedPoolPtr; // rax
  NTSTATUS v19; // eax
  _QWORD *Pool2; // rax
  TriageData_vtbl *v21; // rcx
  TriageData *v22; // r9
  TriageData *v23; // rbx
  void *v25; // [rsp+20h] [rbp-20h] BYREF
  TriageData_vtbl *v26; // [rsp+28h] [rbp-18h] BYREF
  _KTRIAGE_DUMP_DATA_ARRAY *v27; // [rsp+30h] [rbp-10h]
  TriageData *v28; // [rsp+80h] [rbp+40h] BYREF
  PKTRIAGE_DUMP_DATA_ARRAY KtriageDumpDataArray; // [rsp+88h] [rbp+48h] BYREF

  v28 = a3;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  *a4 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v26 = 0LL;
  v27 = 0LL;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&KtriageDumpDataArray);
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&v28);
  v10 = 0LL;
  v11 = 0;
  v12 = v9;
  while ( 1 )
  {
    v13 = v11 + *v12;
    if ( v13 < v11 )
    {
      break;
    }
    ++v10;
    v12 += 4;
    v11 = v13;
    if ( v10 >= 0x23 )
    {
      v15 = ObjectTriageData<_NDIS_MINIPORT_BLOCK>::DuplicateCollectorsArray(v9, v10, (PVOID *)&v26);
      if ( !v15 )
      {
        v16 = 16LL * v11;
        if ( v16 > 0xFFFFFFFF || (v17 = v16 + 48, (int)v16 + 48 < (unsigned int)v16) )
        {
          v15 = -1073741675;
        }
        else
        {
          SizedPoolPtr = (void **)MakeSizedPoolPtrNP<_KTRIAGE_DUMP_DATA_ARRAY>(&v25, v14, v17);
          wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::operator=(
            (void **)&KtriageDumpDataArray,
            SizedPoolPtr);
          wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(&v25, 0LL);
          if ( !KtriageDumpDataArray )
          {
            goto LABEL_15;
          }
          v19 = KeInitializeTriageDumpDataArray(KtriageDumpDataArray, v17);
          if ( v19 )
          {
            goto LABEL_11;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'rTdN');
          if ( Pool2 )
          {
            TriageData::TriageData(Pool2, (__int64 *)&KtriageDumpDataArray);
            v21 = v26;
            v22->__vftable = (TriageData_vtbl *)&ObjectTriageData<_NDIS_PROTOCOL_BLOCK>::`vftable';
            v22[1].__vftable = v21;
            v22[1].m_triageDumpDataArray.__ptr_.__value_ = v27;
            v26 = 0LL;
            v27 = 0LL;
            v22[1].m_callbackRecord.Entry.Flink = a1;
            wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
              &v28,
              v22);
            v23 = v28;
            v19 = TriageData::Register(v28);
            if ( !v19 )
            {
              v28 = 0LL;
              *a4 = v23;
              wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
                &v28,
                0LL);
              wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
                (void **)&KtriageDumpDataArray,
                0LL);
              wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v26);
              return 0LL;
            }
LABEL_11:
            v15 = v19;
          }
          else
          {
LABEL_15:
            v15 = -1073741670;
          }
        }
      }
      wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
        &v28,
        0LL);
      wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
        (void **)&KtriageDumpDataArray,
        0LL);
      wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v26);
      return v15;
    }
  }
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
    &v28,
    0LL);
  wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
    (void **)&KtriageDumpDataArray,
    0LL);
  wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v26);
  return 3221225621LL;
}
