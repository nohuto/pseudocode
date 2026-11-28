/*
 * XREFs of USBPORT_Xdpc_Worker_HcIntDpc @ 0x180021B20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

char __fastcall USBPORT_Xdpc_Worker_HcIntDpc(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  KIRQL v7; // al
  ULONG_PTR v8; // rbp
  KIRQL v9; // r14
  KIRQL v10; // al
  KIRQL v11; // r15
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  int v24; // r8d
  const wchar_t *v25; // r9
  __int64 v26; // rcx
  const wchar_t *v27; // rax
  unsigned __int16 v28; // dx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-48h] BYREF
  __int64 v34; // [rsp+48h] [rbp-40h]
  __int64 v35; // [rsp+50h] [rbp-38h]

  TimeStampInMicroSeconds = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v3 = *(_QWORD *)(a2 + 216);
  v4 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 809657464;
    *(_QWORD *)(v5 + v6 + 8) = a2;
    *(_QWORD *)(v5 + v6 + 16) = v3;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  v7 = KfRaiseIrql(2u);
  v8 = *(_QWORD *)(v3 + 64);
  v9 = v7;
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4608));
  *(_DWORD *)(v8 + 4616) = 1;
  v11 = v10;
  *(_DWORD *)(a2 + 296) = 1;
  v12 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * (*(_DWORD *)(v12 + 32) & (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)));
    *(_DWORD *)v13 = 846685304;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = v3;
    *(_QWORD *)(v13 + 24) = *(int *)(a2 + 316);
  }
  v14 = *(_QWORD *)(v3 + 64);
  v15 = *(_DWORD *)(a2 + 316);
  v16 = *(_QWORD *)(v14 + 40);
  if ( v15 == 2 )
  {
    if ( v16 )
    {
      v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
      v18 = *(_QWORD *)(v14 + 40);
      v17 *= 32LL;
      *(_DWORD *)(v17 + v18) = 880239736;
      *(_QWORD *)(v17 + v18 + 8) = a2;
      *(_QWORD *)(v17 + v18 + 16) = 0LL;
      *(_QWORD *)(v17 + v18 + 24) = 0LL;
    }
    v19 = *(_QWORD *)(v3 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
      v21 = *(_QWORD *)(v19 + 40);
      v20 *= 32LL;
      *(_DWORD *)(v20 + v21) = 812929912;
      *(_QWORD *)(v20 + v21 + 8) = a2;
      *(_QWORD *)(v20 + v21 + 16) = 8LL;
      *(_QWORD *)(v20 + v21 + 24) = 3LL;
    }
    v22 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
    *(_DWORD *)(a2 + 320) = v22;
    v22 *= 2LL;
    *(_DWORD *)(a2 + 8 * v22 + 324) = 8;
    *(_DWORD *)(a2 + 8 * v22 + 328) = *(_DWORD *)(a2 + 316);
    *(_DWORD *)(a2 + 8 * v22 + 332) = 3;
    *(_DWORD *)(a2 + 316) = 3;
    *(_QWORD *)(a2 + 208) = KeGetCurrentThread();
    (*(void (__fastcall **)(__int64, ULONG_PTR, _QWORD))(a2 + 304))(v3, a2, v11);
  }
  else if ( v15 == 6 )
  {
    if ( v16 )
    {
      v30 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32);
      v31 = *(_QWORD *)(v14 + 40);
      v30 *= 32LL;
      *(_DWORD *)(v30 + v31) = 913794168;
      *(_QWORD *)(v30 + v31 + 8) = a2;
      *(_QWORD *)(v30 + v31 + 16) = 0LL;
      *(_QWORD *)(v30 + v31 + 24) = 0LL;
    }
    USBPORT_Xdpc_iSetState(v3, a2, 8, 7);
    USBPORT_TxReleaseLock(v3, a2, v11);
  }
  else
  {
    if ( v16 )
    {
      v29 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v29 = 947348600;
      *(_QWORD *)(v29 + 8) = a2;
      *(_QWORD *)(v29 + 16) = 0LL;
      *(_QWORD *)(v29 + 24) = *(int *)(a2 + 316);
    }
    USBPORT_TxReleaseLock(v3, a2, v11);
  }
  KeLowerIrql(v9);
  LOBYTE(v23) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v23) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v23 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v34 = USBPort_GetTimeStampInMicroSeconds();
        v25 = L"HCINTDPC";
        v35 = v34 - TimeStampInMicroSeconds;
        v26 = 0x7FFFLL;
        v27 = L"HCINTDPC";
        do
        {
          if ( !*v27 )
            break;
          ++v27;
          --v26;
        }
        while ( v26 );
        v23 = -1073741811;
        if ( v26 )
        {
          v23 = 0;
          v28 = -2 - 2 * v26;
        }
        else
        {
          LODWORD(v25) = 0;
          v28 = 0;
        }
        if ( v23 >= 0 )
          LOBYTE(v23) = USBPORT_EtwWriteCodeExecutionTime(
                          v3,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v24,
                          (_DWORD)v25,
                          v28);
      }
    }
  }
  return v23;
}
