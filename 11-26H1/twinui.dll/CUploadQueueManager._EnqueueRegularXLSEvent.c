/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator()
 *     _lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator()
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator()
 *     _lambda_69087fb770e945906c609f47b2396c0c_::operator()
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::operator()
 *     _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator()
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::operator()
 *     _lambda_b0742af1ec53caab66900cd93656325e_::operator()
 *     _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator()
 *     _lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator()
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator()
 * Callees:
 *     ??1?$CAutoMemPtr@UXLS_QUEUE_ENTRY@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  LPVOID *v8; // rax
  LPVOID *v9; // rbx
  int v10; // edi
  void *v11; // r8
  PVOID Ptr; // rdx
  LPVOID **v13; // rdx
  LPVOID *v15; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v16[4]; // [rsp+28h] [rbp-20h] BYREF

  v8 = (LPVOID *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    *((_DWORD *)v8 + 12) = a4;
    v15 = v8;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v8,
            a2,
            (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v9 + 3,
              a3,
              (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      if ( v10 >= 0 )
      {
        wil::AcquireSRWLockExclusive(v16, a1 + 15);
        v10 = 0;
        Ptr = a1[17].Ptr;
        if ( Ptr != a1[19].Ptr
          || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)&a1[16],
                      (unsigned __int64)Ptr + 1,
                      v11),
              v10 >= 0) )
        {
          v13 = (LPVOID **)((char *)a1[16].Ptr + 8 * (__int64)a1[17].Ptr++);
          if ( v13 )
          {
            *v13 = v9;
          }
        }
        if ( v10 >= 0 )
        {
          v9 = 0LL;
        }
        v15 = v9;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v16);
        if ( v10 >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
        {
          v10 = CUploadQueueManager::_FlushAndUploadUserEvents(a1);
        }
      }
    }
  }
  else
  {
    v15 = 0LL;
    v10 = -2147024882;
  }
  CAutoMemPtr<XLS_QUEUE_ENTRY>::~CAutoMemPtr<XLS_QUEUE_ENTRY>((XLS_QUEUE_ENTRY **)&v15);
  return (unsigned int)v10;
}
