/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802255A8
 * Callers:
 *     _lambda_17c869ea0a5b8140c43a1ba766ca4524_::operator() @ 0x18020A0C0 (_lambda_17c869ea0a5b8140c43a1ba766ca4524_--operator().c)
 *     _lambda_57845ba8e8d10da107be1886c281a774_::operator() @ 0x18020AAF0 (_lambda_57845ba8e8d10da107be1886c281a774_--operator().c)
 *     _lambda_6b10d6e1a4e064407eb0c66dea74fdfc_::operator() @ 0x18020AC5C (_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180225DEC (-Release@-$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNew.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x180226268 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1802263DC (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1802265C0 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     Template_zxqzz @ 0x18022727C (Template_zxqzz.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  __int64 v14; // rbx
  int v15; // edi
  __int64 v16; // rcx
  __int64 *v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v23; // r8
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h] BYREF
  RTL_SRWLOCK *v27; // [rsp+58h] [rbp-8h] BYREF

  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[7] = 0LL;
    v13[8] = 0LL;
    v13[9] = 0LL;
    v13[10] = 0LL;
    v13[11] = 0LL;
    v13[12] = 0LL;
    v13[14] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  v26 = v14;
  if ( !v14 )
  {
    v15 = -2147024882;
    goto LABEL_27;
  }
  *(_QWORD *)(v14 + 48) = a3;
  *(_DWORD *)(v14 + 104) = a4;
  *(_DWORD *)(v14 + 108) = a8;
  if ( *(_QWORD *)(v14 + 112) != a9 )
  {
    v25 = a9;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
    v25 = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = a9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 >= 0 )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v14 + 24,
            a7,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 >= 0 )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v14 + 56,
              a5,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v15 >= 0 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v14 + 80,
                a6,
                0x17318uLL);
        if ( v15 >= 0 )
        {
          v24 = 0LL;
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 32), &v27);
          if ( *(_QWORD *)(a1 + 48) >= 0x19uLL )
          {
            v17 = *(__int64 **)(a1 + 40);
            CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v24);
            v18 = *(_QWORD *)(a1 + 48);
            v19 = *v17;
            v24 = v19;
            if ( v18 )
            {
              v23 = v18 - 1;
              if ( v23 )
                memmove(*(void **)(a1 + 40), (const void *)(*(_QWORD *)(a1 + 40) + 8LL), 8 * v23);
              --*(_QWORD *)(a1 + 48);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
                Template_zxqzz(
                  v16,
                  &ConnectedSearch_ErrorInstDroppedOverflow,
                  *(_QWORD *)v19,
                  *(_QWORD *)(v19 + 48),
                  *(_DWORD *)(v19 + 104),
                  *(_QWORD *)(v19 + 56),
                  *(_QWORD *)(v19 + 80));
              goto LABEL_16;
            }
            v15 = -2147316575;
            v24 = 0LL;
          }
          if ( v15 < 0 )
          {
LABEL_24:
            Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v27);
            CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v24);
            if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
            {
              CUploadQueueManager::_ClearTimer((CUploadQueueManager *)a1, 1);
              _InterlockedExchange((volatile __int32 *)(a1 + 208), 0);
              v15 = CUploadQueueManager::_FlushAndUploadErrors((PVOID)a1);
            }
            goto LABEL_27;
          }
LABEL_16:
          v20 = *(_QWORD *)(a1 + 48);
          v15 = 0;
          if ( v20 != *(_QWORD *)(a1 + 64)
            || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        a1 + 40,
                        v20 + 1),
                v15 >= 0) )
          {
            v21 = (__int64 *)(*(_QWORD *)(a1 + 40) + 8 * (*(_QWORD *)(a1 + 48))++);
            if ( v21 )
              *v21 = v14;
          }
          if ( v15 >= 0 )
            v14 = 0LL;
          v26 = v14;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_zxqzz(v16, &ConnectedSearch_UploadEventEnqueued, a2, a3, a4, a5, a6);
          goto LABEL_24;
        }
      }
    }
  }
LABEL_27:
  CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v26);
  return (unsigned int)v15;
}
