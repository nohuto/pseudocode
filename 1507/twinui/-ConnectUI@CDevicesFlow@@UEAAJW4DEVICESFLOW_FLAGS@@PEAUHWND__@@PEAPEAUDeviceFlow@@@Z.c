/*
 * XREFs of ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x180472DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x180471C70 (--$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UPlaytoFlow@@VCT.c)
 *     ??$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x180471D08 (--$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UPrintFlow@@VCTCo.c)
 *     ??$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x180471DA0 (--$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UProjectFlow@@V.c)
 */

__int64 __fastcall CDevicesFlow::ConnectUI(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx
  __int64 v10; // r9
  unsigned int v11; // eax
  char v12; // r9
  char v13; // r9
  int v15; // [rsp+20h] [rbp-30h]
  __int64 (__fastcall *v16)(CDevicesFlow *__hidden); // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+48h] [rbp-8h]
  RTL_SRWLOCK *v18; // [rsp+78h] [rbp+28h] BYREF

  *a4 = 0LL;
  v7 = a2 - 1;
  if ( !v7 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 280), &v18);
    v17 = 0;
    v13 = *(_BYTE *)(a1 + 176);
    v16 = CDevicesFlow::_InitializePrintContract;
    v11 = CDevicesFlow::_HandleConnectUI<PrintFlow>(a1 - 24, (__int64)&v16, a1 + 208, v13, v15, a3, a4);
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 280), &v18);
    v17 = 0;
    v12 = *(_BYTE *)(a1 + 128);
    v16 = CDevicesFlow::_InitializePlayContract;
    v11 = CDevicesFlow::_HandleConnectUI<PlaytoFlow>(a1 - 24, (__int64)&v16, a1 + 160, v12, v15, a3, a4);
    goto LABEL_8;
  }
  if ( v8 == 6 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 280), &v18);
    v17 = 0;
    v16 = CDevicesFlow::_InitializeProjectContract;
    v11 = CDevicesFlow::_HandleConnectUI<ProjectFlow>(a1 - 24, (__int64)&v16, a1 + 112, v10, v15, a3, a4);
LABEL_8:
    v9 = v11;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v18);
    return v9;
  }
  return (unsigned int)-2147418113;
}
