/*
 * XREFs of ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator()
 * Callees:
 *     ??1?$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z
 */

__int64 __fastcall CUploadQueueManager::EnqueueGroupLayoutEvent(
        __int64 a1,
        const WCHAR *a2,
        LAYOUT_QUEUE_ENTRY *a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 i; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  int EmptyJsonArray; // ebx
  LAYOUT_QUEUE_ENTRY *v11; // rax
  LAYOUT_QUEUE_ENTRY *v12; // rdi
  CJsonSerializer *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  void *v16; // r8
  __int64 v17; // rdx
  LAYOUT_QUEUE_ENTRY **v18; // rdx
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp+8h] BYREF
  LAYOUT_QUEUE_ENTRY *v21; // [rsp+60h] [rbp+18h] BYREF

  v21 = a3;
  wil::AcquireSRWLockExclusive(&v20, (RTL_SRWLOCK *)(a1 + 80));
  for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)(a1 + 96); i = (unsigned int)(i + 1) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(_EVENT_DATA_DESCRIPTOR **)(*(_QWORD *)(a1 + 88) + 8 * i),
           a2,
           -1) == 2 )
    {
      EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                         *(CJsonSerializer **)(a1 + 176),
                         v8,
                         v9,
                         a5,
                         *(__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * i) + 24LL));
      goto LABEL_19;
    }
  }
  v11 = (LAYOUT_QUEUE_ENTRY *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *(_QWORD *)v11 = 0LL;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    *((_QWORD *)v11 + 5) = 0LL;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_QWORD *)v11 + 7) = 0LL;
    v21 = v11;
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (LPVOID *)v11,
                       (__int64)a2,
                       (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12 + 3);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v13, (struct Windows::Data::Json::IJsonArray **)v12 + 3);
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_18;
    }
    EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                       *(CJsonSerializer **)(a1 + 176),
                       v14,
                       v15,
                       a5,
                       *((__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v12
                       + 3));
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_18;
    }
    v17 = *(_QWORD *)(a1 + 96);
    EmptyJsonArray = 0;
    if ( v17 != *(_QWORD *)(a1 + 112)
      || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                             a1 + 88,
                             v17 + 1,
                             v16),
          EmptyJsonArray >= 0) )
    {
      v18 = (LAYOUT_QUEUE_ENTRY **)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v18 )
      {
        *v18 = v12;
      }
    }
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  v21 = 0LL;
LABEL_18:
  CAutoMemPtr<LAYOUT_QUEUE_ENTRY>::~CAutoMemPtr<LAYOUT_QUEUE_ENTRY>(&v21);
LABEL_19:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((RTL_SRWLOCK *)a1) )
  {
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((RTL_SRWLOCK *)a1);
  }
  return (unsigned int)EmptyJsonArray;
}
