/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180197AFC
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x180179354 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator() @ 0x180179588 (_lambda_2230a1ba8b4785c4a6830156f3b487a5_--operator().c)
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator() @ 0x18017983C (_lambda_361cfa3d5e5cea750b9169f07fba8378_--operator().c)
 *     _lambda_69087fb770e945906c609f47b2396c0c_::operator() @ 0x18017A220 (_lambda_69087fb770e945906c609f47b2396c0c_--operator().c)
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::operator() @ 0x18017A5C8 (_lambda_8810f743cb6386bf85de5eda4cada026_--operator().c)
 *     _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator() @ 0x18017A70C (_lambda_987352001cf07d1dc9566ad6f3b2d2eb_--operator().c)
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::operator() @ 0x18017AA44 (_lambda_a7c34c2cb40c1f86baa5750523166594_--operator().c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::operator() @ 0x18017ACF0 (_lambda_b0742af1ec53caab66900cd93656325e_--operator().c)
 *     _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator() @ 0x18017AD94 (_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_--operator().c)
 *     _lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator() @ 0x18017B124 (_lambda_bf8fba1ed9badfe4626257f193e20cdf_--operator().c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator() @ 0x18017B700 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CAutoMemPtr@UXLS_QUEUE_ENTRY@@@@QEAA@XZ @ 0x180196980 (--1-$CAutoMemPtr@UXLS_QUEUE_ENTRY@@@@QEAA@XZ.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801978E4 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180197FA4 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  XLS_QUEUE_ENTRY *v8; // rax
  unsigned int v9; // edx
  XLS_QUEUE_ENTRY *v10; // rbx
  int v11; // edi
  void *v12; // r8
  PVOID Ptr; // rdx
  XLS_QUEUE_ENTRY **v14; // rdx
  XLS_QUEUE_ENTRY *v16; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v17[4]; // [rsp+28h] [rbp-20h] BYREF

  v8 = (XLS_QUEUE_ENTRY *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_DWORD *)v8 + 12) = a4;
    v16 = v8;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v10 + 24,
              a3,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v11 >= 0 )
      {
        wil::AcquireSRWLockExclusive(v17, a1 + 15);
        v11 = 0;
        Ptr = a1[17].Ptr;
        if ( Ptr != a1[19].Ptr
          || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)&a1[16],
                      (unsigned __int64)Ptr + 1,
                      v12),
              v11 >= 0) )
        {
          v14 = (XLS_QUEUE_ENTRY **)((char *)a1[16].Ptr + 8 * (__int64)a1[17].Ptr++);
          if ( v14 )
            *v14 = v10;
        }
        if ( v11 >= 0 )
          v10 = 0LL;
        v16 = v10;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v17);
        if ( v11 >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
          v11 = CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
      }
    }
  }
  else
  {
    v16 = 0LL;
    v11 = -2147024882;
  }
  CAutoMemPtr<XLS_QUEUE_ENTRY>::~CAutoMemPtr<XLS_QUEUE_ENTRY>(&v16, v9);
  return (unsigned int)v11;
}
