/*
 * XREFs of MPf_ResumeController @ 0x18000C438
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x18000C200 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 * Callees:
 *     MPh_AcquireMpSuspendResumeLock @ 0x18000C99C (MPh_AcquireMpSuspendResumeLock.c)
 *     MPh_ReleaseMpSuspendResumeLock @ 0x18000CA28 (MPh_ReleaseMpSuspendResumeLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_ResumeController(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rsi
  KIRQL v5; // dl
  ULONG_PTR v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  LODWORD(v3) = 5;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 152LL) )
  {
    v4 = (KSPIN_LOCK *)(a1 + 2336);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
    if ( (*(_DWORD *)(a1 + 1324) & 2) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 1324), 0xFFFFFFFD);
      KeReleaseSpinLock(v4, v5);
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
      {
        v6 = *(_QWORD *)(v2 + 64);
        USBPORT_AssertSig(v6);
        if ( *(_DWORD *)(v6 + 6096) != 4 )
          __debugbreak();
        MPh_AcquireMpSuspendResumeLock(a1);
        v7 = *(_QWORD *)(v2 + 64);
        if ( *(_QWORD *)(v7 + 40) )
        {
          v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
          v9 = *(_QWORD *)(v7 + 40);
          v8 *= 32LL;
          *(_DWORD *)(v8 + v9) = 726823021;
          *(_QWORD *)(v8 + v9 + 8) = 0LL;
          *(_QWORD *)(v8 + v9 + 16) = 0LL;
          *(_QWORD *)(v8 + v9 + 24) = 0LL;
        }
        v10 = *(_QWORD *)(a1 + 1088);
        *(_QWORD *)(a1 + 1112) = KeGetCurrentThread();
        v3 = (*(int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 1096) + 152LL))(v10);
        v11 = *(_QWORD *)(v2 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v13 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
          v14 = *(_QWORD *)(v11 + 40);
          v13 *= 32LL;
          *(_DWORD *)(v13 + v14) = 760377453;
          *(_QWORD *)(v13 + v14 + 8) = 0LL;
          *(_QWORD *)(v13 + v14 + 16) = 0LL;
          *(_QWORD *)(v13 + v14 + 24) = v3;
        }
        *(_QWORD *)(a1 + 1112) = 0LL;
        MPh_ReleaseMpSuspendResumeLock(a1);
      }
    }
    else
    {
      KeReleaseSpinLock(v4, v5);
      LODWORD(v3) = 0;
    }
  }
  return (unsigned int)v3;
}
