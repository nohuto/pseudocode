/*
 * XREFs of MiProtectSharedUserPage
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiFlushSingleTbEntry
 *     MiGetAnyMultiplexedVm
 *     MiIncreaseUsedPtes
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiReservePtes
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 *     MxInstallMoreMemory
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void MiProtectSharedUserPage()
{
  unsigned __int64 v0; // r13
  unsigned __int64 v1; // r12
  __int64 v2; // r13
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rbx
  _KPROCESS *AnyMultiplexedVm; // rbp
  unsigned __int64 v6; // rdi
  char v7; // si
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  signed __int64 v11; // rax
  char v12; // [rsp+70h] [rbp+8h]

  v0 = MEMORY[0xFFFFF6FBC0000000];
  if ( (Feature_KernelSharedUserDataAslr__private_featureState & 0x10) == 0 )
  {
    v12 = Feature_KernelSharedUserDataAslr__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_KernelSharedUserDataAslr__private_descriptor,
      Feature_KernelSharedUserDataAslr__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v12,
      3,
      (__int64)&Feature_KernelSharedUserDataAslr__private_descriptor);
  }
  v1 = MiReservePtes((__int64)&qword_140E369E8, 1u);
  if ( !v1 )
  {
    MxInstallMoreMemory(4);
  }
  v2 = (v0 >> 12) & 0xFFFFFFFFFFLL;
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, 48 * v2 - 0x220000000000LL);
  ValidPte = MiMakeValidPte(v1, v2, ProtectionPfnCompatible | 0xA0000000);
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(4);
  v6 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = MiLockWorkingSetShared(AnyMultiplexedVm);
  MiLockPageTableInternal((__int64)AnyMultiplexedVm, v6, 0);
  *(_QWORD *)v1 = ValidPte;
  MiIncreaseUsedPtes(v8, v6, 1u, 6);
  MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v6);
  LOBYTE(v9) = v7;
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v9);
  MmWriteableSharedUserData = (__int64)(v1 << 25) >> 16;
  v10 = MiMakeProtectionPfnCompatible(1, 48 * v2 - 0x220000000000LL);
  v11 = MiMakeValidPte(0xFFFFF6FBC0000000uLL, v2, v10 | 0x20000000u);
  MEMORY[0xFFFFF6FBC0000000] = v11;
  if ( v11 >= 0 || (BYTE1(v11) & 1) != (_BYTE)word_140E2DD04 )
  {
    MiWriteValidPteNewProtection(
      0xFFFFF6FBC0000000uLL,
      v11 & 0xFFFFFFFFFFFFFEFFuLL | ((word_140E2DD04 & 1 | 0xFF80000000000000uLL) << 8));
  }
  MiFlushSingleTbEntry(0xFFFFF78000000000uLL, 0, 32);
}
