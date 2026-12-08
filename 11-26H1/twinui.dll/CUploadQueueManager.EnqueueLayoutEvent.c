/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 * Callers:
 *     _lambda_38f607472c04bd923cb6ce614d3e8351_::operator()
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___::Run
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run
 * Callees:
 *     ??1?$CAutoMemPtr@ULAYOUT_QUEUE_ENTRY@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        RTL_SRWLOCK *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        int a4,
        char a5)
{
  int EmptyJsonArray; // ebx
  __int64 i; // rdi
  __int64 v11; // rsi
  char v12; // r14
  __int64 j; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  CJsonSerializer *v17; // rcx
  void *v18; // r8
  PVOID Ptr; // rdx
  _QWORD *v20; // rdx
  RTL_SRWLOCK *v22[2]; // [rsp+30h] [rbp-38h] BYREF
  LAYOUT_QUEUE_ENTRY *v23; // [rsp+70h] [rbp+8h] BYREF

  EmptyJsonArray = 0;
  wil::AcquireSRWLockExclusive(v22, a1 + 10);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v11 = (unsigned int)i;
    if ( (PVOID)(unsigned int)i >= a1[12].Ptr )
    {
      v15 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( v15 )
      {
        *v15 = 0LL;
        v15[1] = 0LL;
        v15[2] = 0LL;
        v15[3] = 0LL;
        v15[4] = 0LL;
        v15[5] = 0LL;
        v15[6] = 0LL;
        v15[7] = 0LL;
        v23 = (LAYOUT_QUEUE_ENTRY *)v15;
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (LPVOID *)v15,
                           (__int64)a2,
                           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v17, (struct Windows::Data::Json::IJsonArray **)v16 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry((__int64)a1, v16, a3, a4, a5);
            if ( EmptyJsonArray >= 0 )
            {
              Ptr = a1[12].Ptr;
              EmptyJsonArray = 0;
              if ( Ptr != a1[14].Ptr
                || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                       (__int64)&a1[11],
                                       (unsigned __int64)Ptr + 1,
                                       v18),
                    EmptyJsonArray >= 0) )
              {
                v20 = (char *)a1[11].Ptr + 8 * (__int64)a1[12].Ptr++;
                if ( v20 )
                {
                  *v20 = v16;
                }
              }
              if ( EmptyJsonArray >= 0 )
              {
                v23 = 0LL;
              }
            }
          }
        }
      }
      else
      {
        v23 = 0LL;
        EmptyJsonArray = -2147024882;
      }
      CAutoMemPtr<LAYOUT_QUEUE_ENTRY>::~CAutoMemPtr<LAYOUT_QUEUE_ENTRY>(&v23);
      goto LABEL_23;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((_EVENT_DATA_DESCRIPTOR **)a1[11].Ptr + i),
           a2,
           -1) == 2 )
    {
      break;
    }
  }
  v12 = a5;
  if ( a5 )
  {
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      v14 = *((_QWORD *)a1[11].Ptr + v11);
      if ( (unsigned __int64)(unsigned int)j >= *(_QWORD *)(v14 + 40) )
      {
        break;
      }
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v14 + 32) + 8 * j), -1, a3, -1, 1) == 2 )
      {
        goto LABEL_23;
      }
    }
  }
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry((__int64)a1, *((_QWORD **)a1[11].Ptr + v11), a3, a4, v12);
LABEL_23:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v22);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
  {
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents(a1);
  }
  return (unsigned int)EmptyJsonArray;
}
