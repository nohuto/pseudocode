/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180226474
 * Callers:
 *     _lambda_24b712fa50c8dcd1545dbb1e8f33a583_::operator() @ 0x18020A234 (_lambda_24b712fa50c8dcd1545dbb1e8f33a583_--operator().c)
 *     _lambda_31c92aae22949c0b73beea5eb56504ae_::operator() @ 0x18020A570 (_lambda_31c92aae22949c0b73beea5eb56504ae_--operator().c)
 *     _lambda_4fa7445b6611c9962dbf3447fb613a88_::operator() @ 0x18020A710 (_lambda_4fa7445b6611c9962dbf3447fb613a88_--operator().c)
 *     _lambda_537361bb8766cca63467a428b2792e43_::operator() @ 0x18020A9D0 (_lambda_537361bb8766cca63467a428b2792e43_--operator().c)
 *     _lambda_8e9ffd6ee9b42d245bc75aa0d101dbda_::operator() @ 0x18020AE28 (_lambda_8e9ffd6ee9b42d245bc75aa0d101dbda_--operator().c)
 *     _lambda_a46a22a3916f76b5374641e8d22722f2_::operator() @ 0x18020B0CC (_lambda_a46a22a3916f76b5374641e8d22722f2_--operator().c)
 *     _lambda_bc0fe7324a6e468cbee78b83f97d19c8_::operator() @ 0x18020B2C0 (_lambda_bc0fe7324a6e468cbee78b83f97d19c8_--operator().c)
 *     _lambda_c70f2a0ee786d56f3c304c9fd2984cfa_::operator() @ 0x18020B5A4 (_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_--operator().c)
 *     _lambda_d7b482f0e8ecf239d69be8a213967145_::operator() @ 0x18020B870 (_lambda_d7b482f0e8ecf239d69be8a213967145_--operator().c)
 *     _lambda_dcbfb8164a74f1c36514ae152d06f7dd_::operator() @ 0x18020B92C (_lambda_dcbfb8164a74f1c36514ae152d06f7dd_--operator().c)
 *     _lambda_fa5a032b2798396156df7c03045e9072_::operator() @ 0x18020BA54 (_lambda_fa5a032b2798396156df7c03045e9072_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180225574 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x180226268 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1802268B8 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  XLS_QUEUE_ENTRY *v8; // rax
  XLS_QUEUE_ENTRY *v9; // rbx
  int v10; // edi
  char *Ptr; // rdx
  XLS_QUEUE_ENTRY **v12; // rdx
  RTL_SRWLOCK *v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v8 = (XLS_QUEUE_ENTRY *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    *((_DWORD *)v9 + 12) = a4;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v9,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v9 + 24,
              a3,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 14, v14);
        Ptr = (char *)a1[16].Ptr;
        v10 = 0;
        if ( Ptr != a1[18].Ptr
          || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      &a1[15],
                      Ptr + 1),
              v10 >= 0) )
        {
          v12 = (XLS_QUEUE_ENTRY **)((char *)a1[15].Ptr + 8 * (__int64)a1[16].Ptr++);
          if ( v12 )
            *v12 = v9;
        }
        if ( v10 >= 0 )
          v9 = 0LL;
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v14);
        if ( v10 >= 0 && CUploadQueueManager::_CanUploadNow(a1) )
          v10 = CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
    XLS_QUEUE_ENTRY::`scalar deleting destructor'(v9);
  return (unsigned int)v10;
}
