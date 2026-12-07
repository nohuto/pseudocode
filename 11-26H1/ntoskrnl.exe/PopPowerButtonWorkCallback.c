/*
 * XREFs of PopPowerButtonWorkCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkWerCaptureLiveKernelDump
 *     DbgkWerCaptureLiveKernelDump2
 *     DbgPrintEx
 *     ExUuidCreate
 *     KeAcquireSpinLockRaiseToDpc
 *     KeDisableTimer2
 *     KeInitializeIRTimer
 *     KeReleaseSpinLock
 *     KeSetTimer2
 *     PopBsdPowerTransitionToParam1
 *     PopDiagTracePowerButtonBugcheck
 *     PopPublishPowerButtonState
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopRecordPhysicalPowerButton
 *     PopRecordPoBlackboxInformation
 */

void PopPowerButtonWorkCallback()
{
  KIRQL v0; // dl
  unsigned int v1; // esi
  unsigned int v2; // r14d
  UUID v3; // xmm6
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  ULONG_PTR BugCheckParameter1; // [rsp+58h] [rbp-69h] BYREF
  _OWORD v10[2]; // [rsp+60h] [rbp-61h] BYREF
  __int128 *v11; // [rsp+80h] [rbp-41h]
  int v12; // [rsp+88h] [rbp-39h]
  int v13; // [rsp+8Ch] [rbp-35h]
  UUID Uuid; // [rsp+90h] [rbp-31h] BYREF
  __int128 v15; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v16; // [rsp+B0h] [rbp-11h]
  __int128 v17; // [rsp+C0h] [rbp-1h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  BugCheckParameter1 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&PopPowerButtonHold);
  do
  {
    v1 = dword_140F0D5D8;
    v2 = dword_140F0D5DC;
    Uuid = (UUID)xmmword_140F0D5E0;
    v12 = dword_140F0D5D8;
    v13 = dword_140F0D5DC;
    KeReleaseSpinLock(&PopPowerButtonHold, v0);
    if ( (dword_140F0D5F0 & 1) != 0 && ((v1 & 1) == 0 || v2 != dword_140F0D5F4) )
    {
      PopRecordPhysicalPowerButton(0);
      dword_140F0D5F0 = 0;
      byte_140F0D488 = 0;
      PopPublishPowerButtonState(&dword_140F0D5F0);
      KeDisableTimer2((__int64)&unk_140F0D528, 1, 1, 0LL);
    }
    if ( (v1 & 1) != 0 )
    {
      if ( (dword_140F0D5F0 & 1) == 0 )
      {
        ExUuidCreate(&Uuid);
        v3 = Uuid;
        xmmword_140F0D460 = (__int128)Uuid;
        PopRecordPhysicalPowerButton(1);
        v2 = v13;
        dword_140F0D5F4 = v13;
        xmmword_140F0D5F8 = (__int128)v3;
        dword_140F0D608 = PopQueryPowerButtonBugcheckEnabled();
        HIDWORD(BugCheckParameter1) = 65544;
        KeInitializeIRTimer(
          (unsigned __int64)&unk_140F0D528,
          (__int64)PopPowerButtonTimerCallback,
          v2,
          (unsigned __int16 *)&BugCheckParameter1 + 2,
          2);
        KeSetTimer2((__int64)&unk_140F0D528, -10000000LL, 10000000LL, 0LL);
        v1 = v12;
      }
      dword_140F0D5F0 = v1;
      PopPublishPowerButtonState(&dword_140F0D5F0);
      v4 = v1 >> 1;
      if ( v1 >> 1 >= 0x1B58 )
      {
        PopDiagTracePowerButtonBugcheck(v4);
        PopRecordPoBlackboxInformation();
        if ( dword_140F0D608 )
        {
          PopBsdPowerTransitionToParam1((int *)&BugCheckParameter1);
          KeBugCheckEx(
            0x1C8u,
            (unsigned int)BugCheckParameter1,
            (ULONG_PTR)&PopPowerButtonTriageBlock,
            (unsigned __int64)v1 >> 1,
            0LL);
        }
      }
      v5 = HIDWORD(qword_140F0D4A4);
      if ( (qword_140F0D4A4 & 0x100000000LL) != 0 && !dword_140F0D608 && v4 == 1000 * (BYTE4(qword_140F0D4A4) >> 4) )
      {
        PopBsdPowerTransitionToParam1((int *)&BugCheckParameter1);
        if ( (v5 & 8) != 0 )
        {
          *((_QWORD *)&v10[1] + 1) = 24LL;
          v10[0] = 0x2800000001uLL;
          *((_QWORD *)&v15 + 1) = ((unsigned __int64)v5 >> 8) & 1;
          v11 = &v15;
          *(_QWORD *)&v15 = 0x3000000001LL;
          v16 = 0LL;
          v17 = 0LL;
          v8 = DbgkWerCaptureLiveKernelDump2(
                 L"PopPowerButton",
                 4552,
                 (unsigned int)BugCheckParameter1,
                 (__int64)&PopPowerButtonTriageBlock,
                 (unsigned __int64)v1 >> 1,
                 1LL,
                 (__int64)v10);
          DbgPrintEx(
            0x92u,
            2u,
            "PopPowerButtonWorkCallback: DbgkWerCaptureLiveKernelDump2 completed with Status: %08x, SelectiveThreadKernelStacks: %01x\n",
            v8,
            (v5 >> 8) & 1);
        }
        else
        {
          v6 = v5 & 4 | ((v5 & 2 | 0x10) >> 1);
          v7 = DbgkWerCaptureLiveKernelDump(
                 L"PopPowerButton",
                 4552,
                 (unsigned int)BugCheckParameter1,
                 (__int64)&PopPowerButtonTriageBlock,
                 (unsigned __int64)v1 >> 1,
                 0LL,
                 0LL,
                 0LL,
                 v6);
          DbgPrintEx(
            0x92u,
            2u,
            "PopPowerButtonWorkCallback: DbgkWerCaptureLiveKernelDump completed with Status: %08x, UserPages:  %08x, Hype"
            "rvisorPages:  %08x\n",
            v7,
            v6 & 1,
            (v6 >> 2) & 1);
        }
      }
    }
    v0 = KeAcquireSpinLockRaiseToDpc(&PopPowerButtonHold);
  }
  while ( v1 != dword_140F0D5D8 || v2 != dword_140F0D5DC );
  _InterlockedExchange(&dword_140F0D5D0, 0);
  KeReleaseSpinLock(&PopPowerButtonHold, v0);
}
