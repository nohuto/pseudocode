/*
 * XREFs of ?GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x180481D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall ProjectCharmSession::GetAvailableMiracastDevices(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  void *v5; // r8
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r14
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 64, (__int64)&v12);
  v6 = 0LL;
  while ( v6 < *(_QWORD *)(a1 + 144) )
  {
    if ( v4 < 0 )
      break;
    v7 = a2[1];
    v4 = 0;
    v8 = *(_QWORD *)(a1 + 136);
    if ( v7 == a2[3] )
    {
      v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (__int64)a2,
             v7 + 1,
             v5);
      if ( v4 < 0 )
        continue;
    }
    v9 = (_QWORD *)(*a2 + 8 * a2[1]++);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v8 + 8 * v6);
      *v9 = v10;
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 5296));
    }
    ++v6;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
  return (unsigned int)v4;
}
