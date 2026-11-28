/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800414A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800412F0 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a6 != 7 && a5 <= 0x12 )
  {
    v7 = 393554;
    if ( _bittest(&v7, a5) )
    {
      v8 = 0;
      if ( a5 == 1 )
      {
        v8 = 2;
      }
      else if ( a5 == 8 )
      {
        v8 = a4 != 0;
      }
      v9 = a1 - 112;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(SRWLock, a1 - 112 + 184);
      if ( v8 != *(_DWORD *)(v9 + 192) || v8 == 1 && !(unsigned int)SHIsSameObject(a4, *(_QWORD *)(v9 + 200)) )
      {
        *(_DWORD *)(v9 + 192) = v8;
        if ( *(_QWORD *)(v9 + 200) != a4 )
        {
          v11 = a4;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
          v11 = *(_QWORD *)(v9 + 200);
          *(_QWORD *)(v9 + 200) = a4;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
        }
        CApplicationTargetingTracker::_QueueNotification((_DWORD *)v9, v8, a4);
      }
      if ( SRWLock[0] )
        ReleaseSRWLockExclusive(SRWLock[0]);
    }
  }
  return 0LL;
}
