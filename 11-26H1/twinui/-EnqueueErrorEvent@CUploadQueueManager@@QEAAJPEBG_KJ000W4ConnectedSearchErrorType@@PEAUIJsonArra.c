/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180196C30
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x18017A35C (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x18017AB9C (_lambda_a8386584d987c4e11d10bbffdbac2b47_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x18017B274 (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180197494 (-Release@-$CTSmartObj@PEAUERROR_QUEUE_ENTRY@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNew.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801978E4 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x180197A54 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180197C48 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     McTemplateU0zxqzz_EventWriteTransfer @ 0x180198AB4 (McTemplateU0zxqzz_EventWriteTransfer.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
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
  int v16; // ecx
  void *v17; // r8
  void **v18; // r14
  __int64 *v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 *v23; // rdx
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v26; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v27[2]; // [rsp+50h] [rbp-10h] BYREF
  int v28; // [rsp+A8h] [rbp+48h]
  int v29; // [rsp+B0h] [rbp+50h]
  char v30; // [rsp+B8h] [rbp+58h]

  v30 = a4;
  v29 = a3;
  v28 = a2;
  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v13;
  if ( !v13 )
  {
    v26 = 0LL;
    v15 = -2147024882;
    goto LABEL_27;
  }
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
  v13[6] = a3;
  *((_DWORD *)v13 + 26) = a4;
  v26 = v13;
  *((_DWORD *)v13 + 27) = a8;
  if ( v13[14] != a9 )
  {
    v25 = a9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    v25 = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = a9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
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
          v25 = 0LL;
          wil::AcquireSRWLockExclusive(v27, (RTL_SRWLOCK *)(a1 + 40));
          v18 = (void **)(a1 + 48);
          if ( *(_QWORD *)(a1 + 56) >= 0x19uLL )
          {
            v19 = (__int64 *)*v18;
            CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v25);
            v20 = *(_QWORD *)(a1 + 56);
            v21 = *v19;
            v25 = v21;
            if ( !v20 )
            {
              v15 = -2147316575;
              v25 = 0LL;
LABEL_23:
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v27);
              CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v25);
              if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
              {
                CUploadQueueManager::_ClearTimer((CUploadQueueManager *)a1, 1);
                _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
                v15 = CUploadQueueManager::_FlushAndUploadErrors((CUploadQueueManager *)a1);
              }
              goto LABEL_27;
            }
            v17 = (void *)(v20 - 1);
            if ( v17 )
              memmove_0(*v18, (char *)*v18 + 8, 8LL * (_QWORD)v17);
            --*(_QWORD *)(a1 + 56);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
              McTemplateU0zxqzz_EventWriteTransfer(
                v16,
                (unsigned int)&ConnectedSearch_ErrorInstDroppedOverflow,
                *(_QWORD *)v21,
                *(_QWORD *)(v21 + 48),
                *(_DWORD *)(v21 + 104),
                *(_QWORD *)(v21 + 56),
                *(_QWORD *)(v21 + 80));
          }
          v22 = *(_QWORD *)(a1 + 56);
          v15 = 0;
          if ( v22 != *(_QWORD *)(a1 + 72)
            || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        a1 + 48,
                        v22 + 1,
                        v17),
                v15 >= 0) )
          {
            v23 = (__int64 *)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
            if ( v23 )
              *v23 = v14;
          }
          if ( v15 >= 0 )
            v14 = 0LL;
          v26 = (_QWORD *)v14;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zxqzz_EventWriteTransfer(
              v16,
              (unsigned int)&ConnectedSearch_UploadEventEnqueued,
              v28,
              v29,
              v30,
              a5,
              a6);
          goto LABEL_23;
        }
      }
    }
  }
LABEL_27:
  CTSmartObj<ERROR_QUEUE_ENTRY *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v26);
  return (unsigned int)v15;
}
