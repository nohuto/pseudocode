/*
 * XREFs of USBPORT_IsrDpc @ 0x180010FF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x1800118D0 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_WmiLogEvent @ 0x18002EF74 (USBPORT_WmiLogEvent.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_IsrDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v5; // r15d
  ULONG_PTR v6; // rbx
  signed __int32 v7; // edx
  __int64 v8; // r8
  signed __int32 v9; // edx
  __int64 v10; // rcx
  KSPIN_LOCK *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(_QWORD, __int64, unsigned __int64); // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  ULONG_PTR v19; // rdi
  ULONG_PTR v20; // rbp
  KIRQL v21; // al
  KIRQL v22; // r12
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 *v32; // r9
  BOOLEAN v33; // r13
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // r8d
  const wchar_t *v46; // r9
  __int64 v47; // rcx
  const wchar_t *v48; // rax
  int v49; // eax
  unsigned __int16 DpcTimeLimit; // dx
  BOOLEAN inserted; // al
  ULONG_PTR v52; // rdi
  char v53; // [rsp+28h] [rbp-70h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-68h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+50h] [rbp-48h] BYREF
  __int64 v56; // [rsp+58h] [rbp-40h]
  __int64 v57; // [rsp+60h] [rbp-38h]

  TimeStampInMicroSeconds = 0LL;
  v5 = 0;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = DeferredContext[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1884), 1u);
  v8 = DeferredContext[8];
  v9 = v7 + 1;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 726680681;
    *(_QWORD *)(v10 + 8) = DeferredContext;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = v9;
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x100) != 0 )
  {
    *(GUID *)&WatchdogInformation.DpcTimeLimit = GUID_USB_PERFORMANCE_TRACING;
    USBPORT_WmiLogEvent(136, (int)&WatchdogInformation, (int)DeferredContext, 0, "USBPORT DPC running ...", v53);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 2336));
  v11 = (KSPIN_LOCK *)(v6 + 2336);
  if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(v11);
    USBPORT_ProcessNeoStateChangeList(DeferredContext);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(v11);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 4784));
    v12 = MEMORY[0xFFFFF78000000320];
    v13 = DeferredContext[8];
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = MEMORY[0xFFFFF78000000320];
      v13 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32))
          + *(_QWORD *)(v13 + 40);
      v12 >>= 32;
      *(_QWORD *)(v13 + 16) = v14;
      *(_QWORD *)(v13 + 24) = (int)v12;
      *(_DWORD *)v13 = 1802257513;
      *(_QWORD *)(v13 + 8) = DeferredContext;
    }
    v15 = *(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64))(*(_QWORD *)(v6 + 1096) + 720LL);
    if ( v15 )
    {
      LOBYTE(v13) = (*(_DWORD *)(v6 + 1328) & 4) != 0;
      v5 = v15(*(_QWORD *)(v6 + 1088), v13, v12);
    }
    if ( (v5 & 1) != 0 || (v5 & 2) != 0 )
      *(_DWORD *)(v6 + 1328) &= ~0x400u;
    v16 = MEMORY[0xFFFFF78000000320];
    v17 = DeferredContext[8];
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32))
          + *(_QWORD *)(v17 + 40);
      *(_QWORD *)(v18 + 8) = v5;
      *(_QWORD *)(v18 + 16) = (unsigned int)v16;
      *(_QWORD *)(v18 + 24) = SHIDWORD(v16);
      *(_DWORD *)v18 = 1802847337;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 4784));
    USBPORT_ProcessNeoStateChangeList(DeferredContext);
    if ( (v5 & 1) != 0 || (v5 & 2) != 0 )
      USBPORT_Ev_Rh_IntrEp_Invalidate(DeferredContext);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 4372));
  v19 = DeferredContext[8];
  v20 = v6 + 2544;
  if ( *(_DWORD *)v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4608));
  *(_DWORD *)(v19 + 4616) = 1;
  v22 = v21;
  if ( v6 != -2544LL )
    *(_DWORD *)(v6 + 2840) = 1;
  if ( *(_DWORD *)(v6 + 2560) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v6 + 2544, 0x63706458uLL, 0LL);
  v23 = DeferredContext[8];
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32);
    v25 = *(_QWORD *)(v23 + 40);
    v24 *= 32LL;
    *(_DWORD *)(v24 + v25) = 828994392;
    *(_QWORD *)(v24 + v25 + 8) = v20;
    *(_QWORD *)(v24 + v25 + 16) = 0LL;
    *(_QWORD *)(v24 + v25 + 24) = 0LL;
    v23 = DeferredContext[8];
  }
  v26 = *(int *)(v6 + 2860);
  switch ( (_DWORD)v26 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v6 + 2632), 0LL, 0LL);
        v52 = DeferredContext[8];
        v33 = inserted;
        USBPORT_AssertSig(v52);
        ++*(_DWORD *)(v52 + 6080);
      }
      else
      {
        v33 = KeInsertQueueDpc((PRKDPC)(v6 + 2568), 0LL, 0LL);
      }
      if ( v33 )
      {
        v34 = DeferredContext[8];
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32);
          v36 = *(_QWORD *)(v34 + 40);
          v35 *= 32LL;
          *(_DWORD *)(v35 + v36) = 812929912;
          *(_QWORD *)(v35 + v36 + 8) = v20;
          *(_QWORD *)(v35 + v36 + 16) = 7LL;
          *(_QWORD *)(v35 + v36 + 24) = 2LL;
        }
        v37 = ((unsigned __int8)*(_DWORD *)(v6 + 2864) + 1) & 7;
        *(_DWORD *)(v6 + 2864) = v37;
        v37 *= 2LL;
        *(_DWORD *)(v20 + 8 * v37 + 324) = 7;
        *(_DWORD *)(v20 + 8 * v37 + 328) = *(_DWORD *)(v6 + 2860);
        *(_DWORD *)(v20 + 8 * v37 + 332) = 2;
        *(_DWORD *)(v6 + 2860) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(DeferredContext, v6 + 2544, 9LL, 4LL);
      }
      break;
    case 2:
LABEL_29:
      if ( *(_QWORD *)(v23 + 40) )
      {
        v27 = 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32))
            + *(_QWORD *)(v23 + 40);
        *(_DWORD *)v27 = 812929912;
        *(_QWORD *)(v27 + 8) = v20;
        *(_QWORD *)(v27 + 16) = 7LL;
        *(_QWORD *)(v27 + 24) = v26;
      }
      v28 = ((unsigned __int8)*(_DWORD *)(v6 + 2864) + 1) & 7;
      *(_DWORD *)(v6 + 2864) = v28;
      v28 *= 2LL;
      *(_DWORD *)(v20 + 8 * v28 + 324) = 7;
      *(_DWORD *)(v20 + 8 * v28 + 328) = *(_DWORD *)(v6 + 2860);
      *(_DWORD *)(v20 + 8 * v28 + 332) = v26;
      *(_DWORD *)(v6 + 2860) = v26;
      if ( (_DWORD)v26 == 7 )
      {
        v29 = DeferredContext[8];
        if ( *(_QWORD *)(v29 + 40) )
        {
          v30 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32);
          v31 = *(_QWORD *)(v29 + 40);
          v30 *= 32LL;
          *(_DWORD *)(v30 + v31) = 846484344;
          *(_QWORD *)(v30 + v31 + 8) = v20;
          *(_QWORD *)(v30 + v31 + 16) = 7LL;
          *(_QWORD *)(v30 + v31 + 24) = v6 + 2784;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(v6 + 2784) )
          USBPORT_Core_DecIoRequestCount((__int64)DeferredContext, v32, 1);
      }
      break;
    case 3:
      if ( *(_QWORD *)(v23 + 40) )
      {
        v42 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32);
        v43 = *(_QWORD *)(v23 + 40);
        v42 *= 32LL;
        *(_DWORD *)(v42 + v43) = 812929912;
        *(_QWORD *)(v42 + v43 + 8) = v20;
        *(_QWORD *)(v42 + v43 + 16) = 7LL;
        *(_QWORD *)(v42 + v43 + 24) = 4LL;
      }
      v44 = ((unsigned __int8)*(_DWORD *)(v6 + 2864) + 1) & 7;
      *(_DWORD *)(v6 + 2864) = v44;
      v44 *= 2LL;
      *(_DWORD *)(v20 + 8 * v44 + 324) = 7;
      *(_DWORD *)(v20 + 8 * v44 + 328) = *(_DWORD *)(v6 + 2860);
      *(_DWORD *)(v20 + 8 * v44 + 332) = 4;
      *(_DWORD *)(v6 + 2860) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_29;
    default:
      break;
  }
  *(_DWORD *)(v6 + 2840) = 0;
  v38 = DeferredContext[8];
  if ( *(_DWORD *)v38 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v38 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v38 + 4608), v22);
  v39 = MEMORY[0xFFFFF78000000320];
  v40 = DeferredContext[8];
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32))
        + *(_QWORD *)(v40 + 40);
    *(_QWORD *)(v41 + 16) = (unsigned int)v39;
    *(_QWORD *)(v41 + 24) = SHIDWORD(v39);
    *(_DWORD *)v41 = 760235113;
    *(_QWORD *)(v41 + 8) = 0LL;
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x100) != 0 )
  {
    *(GUID *)&WatchdogInformation.DpcTimeLimit = GUID_USB_PERFORMANCE_TRACING;
    USBPORT_WmiLogEvent(137, (int)&WatchdogInformation, (int)DeferredContext, v5, "USBPORT DPC Completing", v53);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 1884));
  if ( _InterlockedDecrement((volatile signed __int32 *)(v6 + 1880)) == -1 )
    USBPORT_Core_DecIoRequestCount((__int64)DeferredContext, (__int64 *)(v6 + 5840), 1);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v56 = USBPort_GetTimeStampInMicroSeconds();
    v46 = L"ISRDPC";
    v57 = v56 - TimeStampInMicroSeconds;
    v47 = 0x7FFFLL;
    v48 = L"ISRDPC";
    *(_OWORD *)&WatchdogInformation.DpcTimeLimit = 0LL;
    do
    {
      if ( !*v48 )
        break;
      ++v48;
      --v47;
    }
    while ( v47 );
    v49 = -1073741811;
    if ( v47 )
    {
      v49 = 0;
      DpcTimeLimit = -2 - 2 * v47;
    }
    else
    {
      LODWORD(v46) = WatchdogInformation.DpcWatchdogLimit;
      DpcTimeLimit = WatchdogInformation.DpcTimeLimit;
    }
    if ( v49 >= 0 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v45,
        (_DWORD)v46,
        DpcTimeLimit);
  }
}
