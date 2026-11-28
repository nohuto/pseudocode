/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001C500
 * Callers:
 *     ?OnLauncherVisibilityChanged@LauncherContract@@QEAAJ_N@Z @ 0x18001210C (-OnLauncherVisibilityChanged@LauncherContract@@QEAAJ_N@Z.c)
 *     ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x180019060 (-RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIContractRegistrationInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001C990 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIContractRegistrationInfo@@U-$InterfaceList@VFt.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContractRegistrationInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001CA40 (-Release@-$RuntimeClass@U-$InterfaceList@UIContractRegistrationInfo@@U-$InterfaceList@VFtmBase@W.c)
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x18001CAD4 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180041F40 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(__int64 a1, int a2, int a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r12
  int v7; // r10d
  int v8; // eax
  int v9; // esi
  __int64 (__fastcall *v10)(PSRWLOCK, GUID *, ContractRegisterInfo **); // rdi
  int v11; // eax
  ContractRegisterInfo *v12; // rbx
  __int64 (__fastcall *v13)(ContractRegisterInfo *); // rdi
  void *v14; // r8
  ContractRegisterInfo *v15; // rbx
  ContractRegisterInfo *v16; // rdi
  __int64 v17; // rdx
  ContractRegisterInfo **v18; // rdx
  int v19; // eax
  ContractRegisterInfo *v20; // rbx
  _DWORD *v21; // rsi
  int v22; // edi
  ContractRegisterInfo *v23; // rbx
  __int64 (__fastcall *v24)(ContractRegisterInfo *); // rdi
  int v26; // [rsp+20h] [rbp-20h]
  __int64 v27; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  ContractRegisterInfo *v29; // [rsp+80h] [rbp+40h] BYREF
  int v30; // [rsp+88h] [rbp+48h] BYREF
  int v31; // [rsp+90h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+98h] [rbp+58h] BYREF

  v5 = a5;
  v29 = 0LL;
  SRWLock = 0LL;
  v27 = a4;
  *a5 = 0;
  v7 = *(_DWORD *)(a1 + 136);
  v31 = a3;
  LODWORD(a5) = a2;
  v30 = v7;
  *(_DWORD *)(a1 + 136) = v7 + 1;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
         (unsigned int)&SRWLock,
         (unsigned int)&a5,
         (unsigned int)&v31,
         (unsigned int)&v27,
         (__int64)&v30);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x40,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (const char *)(unsigned int)v8,
      v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&SRWLock);
  }
  else
  {
    v10 = *(__int64 (__fastcall **)(PSRWLOCK, GUID *, ContractRegisterInfo **))SRWLock->Ptr;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v11 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              SRWLock,
              &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
              &v29);
    else
      v11 = v10(SRWLock, &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a, &v29);
    v9 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x41,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (const char *)(unsigned int)v11,
        v26);
    v12 = (ContractRegisterInfo *)SRWLock;
    if ( SRWLock )
    {
      SRWLock = 0LL;
      v13 = *(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v12 + 16LL);
      if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
      else
        v13(v12);
    }
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x89,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v9,
      v26);
    goto LABEL_28;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 128);
  v15 = v29;
  v16 = v29;
  if ( v29 )
  {
    (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v29 + 8LL))(v29);
    v15 = v29;
  }
  v9 = 0;
  v17 = *(_QWORD *)(a1 + 152);
  if ( v17 == *(_QWORD *)(a1 + 168) )
  {
    v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
           a1 + 144,
           v17 + 1,
           v14);
    if ( v9 < 0 )
    {
LABEL_16:
      v15 = v29;
      goto LABEL_17;
    }
    v15 = v29;
  }
  v18 = (ContractRegisterInfo **)(*(_QWORD *)(a1 + 144) + 8 * (*(_QWORD *)(a1 + 152))++);
  if ( v18 )
  {
    *v18 = 0LL;
    if ( v18 != (ContractRegisterInfo **)&a5 )
    {
      *v18 = v16;
      v16 = 0LL;
    }
    goto LABEL_16;
  }
LABEL_17:
  if ( v16 )
  {
    (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v16 + 16LL))(v16);
    v15 = v29;
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x8D,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v9,
      v26);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&SRWLock);
  }
  else
  {
    v19 = (*(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v15 + 40LL))(v15);
    v20 = v29;
    *v5 = v19;
    if ( ((*(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v20 + 32LL))(v20) & 1) != 0 )
    {
      v21 = *(_DWORD **)(a1 + 176);
      v22 = (*(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v29 + 24LL))(v29);
      if ( v22 != *(_DWORD *)(a1 + 184) || !(unsigned int)SHIsSameObject(*(_QWORD *)(a1 + 176), v21) )
      {
        *(_DWORD *)(a1 + 184) = v22;
        if ( *(_DWORD **)(a1 + 176) != v21 )
        {
          a5 = v21;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&a5);
          a5 = *(_DWORD **)(a1 + 176);
          *(_QWORD *)(a1 + 176) = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 88));
      }
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v9 = 0;
  }
LABEL_28:
  v23 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    v24 = *(__int64 (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v23 + 16LL);
    if ( v24 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContractRegistrationInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v23);
    else
      v24(v23);
  }
  return (unsigned int)v9;
}
