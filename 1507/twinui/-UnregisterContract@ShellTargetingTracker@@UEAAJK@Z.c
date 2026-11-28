/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001C7D0
 * Callers:
 *     ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x180019170 (-UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContractRegistrationInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001CA40 (-Release@-$RuntimeClass@U-$InterfaceList@UIContractRegistrationInfo@@U-$InterfaceList@VFtmBase@W.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180041F40 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, int a2)
{
  unsigned __int64 v4; // r15
  ContractRegisterInfo *v5; // rbx
  unsigned __int64 i; // r14
  __int64 v7; // rax
  __int64 v8; // rax
  ContractRegisterInfo *v9; // rdi
  __int64 (__fastcall *v10)(ContractRegisterInfo *); // rsi
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(ContractRegisterInfo *); // rdi
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (char *)this + 128);
  v4 = *((_QWORD *)this + 19);
  v5 = 0LL;
  for ( i = 0LL; i < v4; ++i )
  {
    if ( v5 )
      break;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * i)) == a2 )
    {
      v7 = *((_QWORD *)this + 18);
      if ( *(_QWORD *)(v7 + 8 * i) )
      {
        v5 = *(ContractRegisterInfo **)(v7 + 8 * i);
        (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      if ( i < *((_QWORD *)this + 19) )
      {
        v8 = *((_QWORD *)this + 18);
        v9 = *(ContractRegisterInfo **)(v8 + 8 * i);
        if ( v9 )
        {
          *(_QWORD *)(v8 + 8 * i) = 0LL;
          v10 = *(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v9 + 16LL);
          if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
          else
            v10(v9);
        }
        v11 = *((_QWORD *)this + 19);
        if ( i != v11 - 1 )
          memmove(
            (void *)(*((_QWORD *)this + 18) + 8 * i),
            (const void *)(*((_QWORD *)this + 18) + 8 * i + 8),
            8 * (v11 - i) - 8);
        --*((_QWORD *)this + 19);
      }
    }
  }
  if ( ((*(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v5 + 32LL))(v5) & 1) != 0
    && (*(unsigned int (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v5 + 24LL))(v5) == *((_DWORD *)this + 46) )
  {
    v12 = *((_QWORD *)this + 22);
    if ( *((_DWORD *)this + 46) || !(unsigned int)SHIsSameObject(*((_QWORD *)this + 22), *((_QWORD *)this + 22)) )
    {
      *((_DWORD *)this + 46) = 0;
      if ( *((_QWORD *)this + 22) != v12 )
      {
        v15 = v12;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
        v15 = *((_QWORD *)this + 22);
        *((_QWORD *)this + 22) = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)((char *)this - 88));
    }
  }
  v13 = *(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v5 + 16LL);
  if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  else
    v13(v5);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
