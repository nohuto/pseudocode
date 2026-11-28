/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180225A10
 * Callers:
 *     _lambda_863920186489e1021d774f46e1423b86_::operator() @ 0x18020AD70 (_lambda_863920186489e1021d774f46e1423b86_--operator().c)
 *     _lambda_c30c73a2ee084c1cfc36fab4f33299b2_::operator() @ 0x18020B4EC (_lambda_c30c73a2ee084c1cfc36fab4f33299b2_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_af52aa2af82bca22e3a22b145481e2b3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802121D0 (-Run@-$CTaskWrapper@V_lambda_af52aa2af82bca22e3a22b145481e2b3_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_f595a282c13757badb82d8e576aa8168_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802122C0 (-Run@-$CTaskWrapper@V_lambda_f595a282c13757badb82d8e576aa8168_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220C2C (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180225538 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x18022614C (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x180226268 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1802268B8 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        RTL_SRWLOCK *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        char a5)
{
  int EmptyJsonArray; // edi
  unsigned int i; // ebx
  char v11; // r14
  unsigned int j; // esi
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rbx
  CJsonSerializer *v16; // rcx
  char *Ptr; // rdx
  __int64 **v18; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v21; // [rsp+60h] [rbp+8h] BYREF

  EmptyJsonArray = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 9, &v21);
  for ( i = 0; ; ++i )
  {
    if ( (PVOID)i >= a1[11].Ptr )
    {
      v14 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v14;
      if ( v14 )
      {
        *v14 = 0LL;
        v14[1] = 0LL;
        v14[2] = 0LL;
        v14[3] = 0LL;
        v14[4] = 0LL;
        v14[5] = 0LL;
        v14[6] = 0LL;
        v14[7] = 0LL;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v15 )
      {
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v15,
                           (__int64)a2,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v16, (struct Windows::Data::Json::IJsonArray **)v15 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, v15, a3, a4, a5);
            if ( EmptyJsonArray >= 0 )
            {
              Ptr = (char *)a1[11].Ptr;
              EmptyJsonArray = 0;
              if ( Ptr != a1[13].Ptr
                || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                       &a1[10],
                                       Ptr + 1),
                    EmptyJsonArray >= 0) )
              {
                v18 = (__int64 **)((char *)a1[10].Ptr + 8 * (__int64)a1[11].Ptr++);
                if ( v18 )
                  *v18 = v15;
              }
              if ( EmptyJsonArray >= 0 )
                v15 = 0LL;
            }
          }
        }
      }
      else
      {
        EmptyJsonArray = -2147024882;
      }
      if ( v15 )
        LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v15);
      goto LABEL_27;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const WCHAR ***)a1[10].Ptr + i),
           a2,
           -1) == 2 )
      break;
  }
  v11 = a5;
  if ( a5 )
  {
    for ( j = 0; ; ++j )
    {
      v13 = *((_QWORD *)a1[10].Ptr + i);
      if ( (unsigned __int64)j >= *(_QWORD *)(v13 + 40) )
        break;
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v13 + 32) + 8LL * j), -1, a3, -1, 1) == 2 )
        goto LABEL_27;
    }
  }
  LOBYTE(bIgnoreCase) = v11;
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, *((_QWORD *)a1[10].Ptr + i), a3, a4, bIgnoreCase);
LABEL_27:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v21);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
