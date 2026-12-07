/*
 * XREFs of MiSetProtectionOnSection
 * Callers:
 *     MiCommitFileBackedSection
 *     MiCommitPagefileBackedSection
 *     MiMarkSharedImageCfgBits
 *     MiUnsecureVirtualMemoryAgainstWrites
 *     MmProtectVirtualMemory
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiQueryAddressState
 *     MiSectionProtectAllPtes
 *     MiSectionProtectGetCharges
 *     MiSectionProtectReturnCharges
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiSetProtectionOnSection(
        __int64 a1,
        ULONG_PTR a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        _DWORD *a7,
        _DWORD *a8)
{
  __int64 result; // rax
  __int64 v13; // rbx
  struct _KTHREAD *CurrentThread; // rbx
  bool v15; // zf
  __int128 v16; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-B8h]
  char v18[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A0h]
  __int64 v20; // [rsp+60h] [rbp-98h]
  unsigned __int8 v21; // [rsp+68h] [rbp-90h]
  ULONG_PTR v22; // [rsp+70h] [rbp-88h]
  int v23; // [rsp+90h] [rbp-68h]
  int v24; // [rsp+94h] [rbp-64h]
  char v25; // [rsp+A8h] [rbp-50h]
  int v26; // [rsp+C0h] [rbp-38h]

  memset_0(v18, 0, 0x78uLL);
  v22 = a2;
  v17 = 0LL;
  v23 = a5;
  v24 = a6;
  v16 = 0LL;
  v19 = a1;
  result = MiSectionProtectGetCharges((__int64)v18, a3, a4);
  if ( (int)result >= 0 )
  {
    v13 = v20;
    v21 = MiLockWorkingSetShared(v20);
    MiQueryAddressState(a3, a3, v21, a2, 0LL, (__int64)&v16);
    MiSectionProtectAllPtes((__int64)v18);
    MiUnlockWorkingSetShared(v13, v21);
    if ( v25 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 608), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 608));
      }
      KeAbPostRelease(a1 + 608);
      v15 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v15
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    v15 = v26 == 0;
    *a7 = MmProtectToValue[DWORD2(v16)];
    if ( !v15 )
    {
      *a8 = 1;
    }
    MiSectionProtectReturnCharges((__int64)v18);
    return 0LL;
  }
  return result;
}
