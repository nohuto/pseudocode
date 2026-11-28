/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x180226E98
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180226DC4 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180225E10 (-Release@-$CTSmartObj@PEAVCRetryTimerRegistration@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(PVOID CallbackContext)
{
  __int64 v2; // rax
  int Error; // ebx
  char v4; // r13
  char v5; // r15
  char v6; // r14
  char v7; // r12
  NTSTATUS v8; // eax
  signed int v9; // eax
  NTSTATUS v10; // eax
  signed int v11; // eax
  __int64 v12; // rdx
  char *v13; // rax
  char *v14; // rdi
  __int128 v15; // xmm0
  __int128 v16; // xmm2
  __int128 v17; // xmm1
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp-B8h] BYREF
  PVOID SubscriptionHandle; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v22[48]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+98h] [rbp-70h]
  __int64 v24; // [rsp+A8h] [rbp-60h]
  __int128 *v25; // [rsp+B8h] [rbp-50h] BYREF
  char v26; // [rsp+C0h] [rbp-48h]
  __int128 *v27; // [rsp+C8h] [rbp-40h]
  char v28; // [rsp+D0h] [rbp-38h]
  __int128 v29; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v30; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v31; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v32[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v33; // [rsp+148h] [rbp+40h]
  __int128 v34; // [rsp+158h] [rbp+50h] BYREF
  WNF_STATE_NAME StateName; // [rsp+168h] [rbp+60h] BYREF
  __int128 v36; // [rsp+178h] [rbp+70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+188h] [rbp+80h] BYREF
  __int128 v38; // [rsp+198h] [rbp+90h] BYREF
  __int128 v39; // [rsp+1A8h] [rbp+A0h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)CallbackContext + 27) + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += *((_DWORD *)CallbackContext + 54);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0(v22, 0, 0x48uLL);
    *(_QWORD *)&v22[28] = 1440LL;
    *(_DWORD *)v22 = 0;
    *(_SYSTEMTIME *)&v22[4] = SystemTime;
    *(_QWORD *)&v22[20] = 0x100000000LL;
    v4 = 1;
    v32[0] = *(_OWORD *)v22;
    v32[2] = *(_OWORD *)&v22[32];
    v32[1] = *(_OWORD *)&v22[16];
    v33 = v24;
    v32[3] = v23;
    Error = TbCreateEvent(0LL, v32, &v34);
    if ( Error >= 0 )
    {
      v5 = 1;
      Error = SebRegisterWellKnownEvent(4LL, &v38, 0LL);
      if ( Error < 0 )
        goto LABEL_27;
      v26 = 1;
      v25 = &v38;
      v6 = 1;
      Error = SebCreateDisplayOnEvent(&v36, 0LL);
      if ( Error < 0 )
        goto LABEL_25;
      v27 = &v36;
      v28 = 1;
      v7 = 1;
      v8 = BiPtAssociateActivationProxy(&v39, &StateName, &v34, &v25, 2, 0, 0LL);
      v9 = RtlNtStatusToDosError(v8);
      Error = v9;
      if ( v9 > 0 )
        Error = (unsigned __int16)v9 | 0x80070000;
      if ( Error < 0 )
        goto LABEL_23;
      v10 = RtlSubscribeWnfStateChangeNotification(
              &SubscriptionHandle,
              StateName,
              0,
              CUploadQueueManager::_TimerWnfCallback,
              CallbackContext,
              0LL,
              0,
              1u);
      v11 = RtlNtStatusToDosError(v10);
      Error = v11;
      if ( v11 > 0 )
        Error = (unsigned __int16)v11 | 0x80070000;
      if ( Error < 0 )
        goto LABEL_21;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)CallbackContext + 23, &v20);
      if ( !*((_BYTE *)CallbackContext + 192) )
      {
        v13 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v14 = v13;
        if ( v13 )
        {
          v15 = v34;
          v16 = v38;
          v17 = v36;
          *(_QWORD *)v13 = SubscriptionHandle;
          *(_OWORD *)(v13 + 8) = v15;
          *(_OWORD *)(v13 + 24) = v17;
          *(_OWORD *)(v13 + 40) = v16;
          *(_OWORD *)(v13 + 56) = v39;
        }
        else
        {
          v14 = 0LL;
        }
        CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CRetryTimerRegistration **)CallbackContext + 25);
        *((_QWORD *)CallbackContext + 25) = v14;
        if ( *((_QWORD *)CallbackContext + 25) )
        {
          *((_BYTE *)CallbackContext + 192) = 1;
          Error = 0;
          v7 = 0;
          v6 = 0;
          v5 = 0;
          v4 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_RetryTimerScheduled);
        }
        else
        {
          Error = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v20);
      if ( v7 )
      {
LABEL_21:
        LOBYTE(v12) = 1;
        BiPtDisassociateWorkItem(&v39, v12);
      }
      if ( v6 )
      {
LABEL_23:
        v29 = v36;
        SebDeleteEvent(&v29, 0LL);
      }
      if ( v5 )
      {
LABEL_25:
        v30 = v38;
        SebDeleteEvent(&v30, 0LL);
      }
      if ( v4 )
      {
LABEL_27:
        v31 = v34;
        TbDeleteEvent(0LL, &v31);
      }
    }
  }
  return (unsigned int)Error;
}
