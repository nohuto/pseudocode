/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801985AC
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801984AC (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x180099C9C (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801974BC (-Release@-$CTSmartObj@PEAVCRetryTimerRegistration@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 */

__int64 __fastcall CUploadQueueManager::_ScheduleRetryTimer(PVOID CallbackContext)
{
  __int64 v2; // rax
  signed int Error; // ebx
  char v4; // r14
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  char *v8; // rax
  char *v9; // rbx
  __int128 v10; // xmm0
  __int128 v11; // xmm2
  __int128 v12; // xmm1
  __int64 v13; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v18; // [rsp+60h] [rbp-A0h] BYREF
  char v19; // [rsp+68h] [rbp-98h]
  __int128 *v20; // [rsp+70h] [rbp-90h]
  char v21; // [rsp+78h] [rbp-88h]
  __m256i v22; // [rsp+80h] [rbp-80h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-60h]
  __int128 v24; // [rsp+B0h] [rbp-50h]
  __int128 v25; // [rsp+C0h] [rbp-40h]
  __int128 v26; // [rsp+D0h] [rbp-30h]
  __int128 v27; // [rsp+E0h] [rbp-20h]
  __int128 v28; // [rsp+F0h] [rbp-10h]
  __int128 v29; // [rsp+100h] [rbp+0h]
  __int128 v30; // [rsp+110h] [rbp+10h]
  __int128 v31; // [rsp+120h] [rbp+20h]
  __int128 v32; // [rsp+130h] [rbp+30h]
  __int128 v33; // [rsp+140h] [rbp+40h]
  __int128 v34; // [rsp+150h] [rbp+50h]
  __int128 v35; // [rsp+160h] [rbp+60h]
  __int64 v36; // [rsp+170h] [rbp+70h]
  __m256i v37; // [rsp+180h] [rbp+80h] BYREF
  __int128 v38; // [rsp+1A0h] [rbp+A0h]
  __int128 v39; // [rsp+1B0h] [rbp+B0h]
  __int128 v40; // [rsp+1C0h] [rbp+C0h]
  __int128 v41; // [rsp+1D0h] [rbp+D0h]
  __int128 v42; // [rsp+1E0h] [rbp+E0h]
  __int128 v43; // [rsp+1F0h] [rbp+F0h]
  __int128 v44; // [rsp+200h] [rbp+100h]
  __int128 v45; // [rsp+210h] [rbp+110h]
  __int128 v46; // [rsp+220h] [rbp+120h]
  __int128 v47; // [rsp+230h] [rbp+130h]
  __int128 v48; // [rsp+240h] [rbp+140h]
  __int128 v49; // [rsp+250h] [rbp+150h]
  __int128 v50; // [rsp+260h] [rbp+160h]
  __int64 v51; // [rsp+270h] [rbp+170h]
  __int128 v52; // [rsp+280h] [rbp+180h] BYREF
  WNF_STATE_NAME StateName; // [rsp+290h] [rbp+190h] BYREF
  __int128 v54; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v55; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v56; // [rsp+2C0h] [rbp+1C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v58[16]; // [rsp+2E0h] [rbp+1E0h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)CallbackContext + 28) + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += *((_DWORD *)CallbackContext + 56);
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  SystemTime = 0LL;
  if ( FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    memset_0(&v22, 0, 0xF8uLL);
    v22.m256i_i64[3] = 0x100000000LL;
    *(_SYSTEMTIME *)&v22.m256i_u64[1] = SystemTime;
    LODWORD(v23) = 1440;
    BYTE5(v24) = 0;
    v4 = 1;
    v56 = 0LL;
    v37 = v22;
    v38 = v23;
    v39 = v24;
    v40 = v25;
    v41 = v26;
    v42 = v27;
    v43 = v28;
    v44 = v29;
    v45 = v30;
    v46 = v31;
    v47 = v32;
    v48 = v33;
    v49 = v34;
    v50 = v35;
    v51 = v36;
    Error = TbCreateEvent(0LL, &v37, &v56);
    if ( Error >= 0 )
    {
      v55 = 0LL;
      Error = SebRegisterWellKnownEvent(4LL, &v55, 0LL);
      if ( Error < 0 )
      {
LABEL_22:
        v52 = v56;
        TbDeleteEvent(0LL, &v52);
        return (unsigned int)Error;
      }
      v19 = 1;
      v18 = &v55;
      v54 = 0LL;
      Error = SebCreateDisplayOnEvent(&v54, 0LL);
      if ( Error < 0 )
      {
LABEL_21:
        v52 = v55;
        SebDeleteEvent(&v52, 0LL);
        goto LABEL_22;
      }
      v20 = &v54;
      v21 = 1;
      StateName = 0LL;
      v52 = 0LL;
      v5 = BiPtAssociateActivationProxy(&v52, &StateName, &v56, &v18, 2, 0, 0LL);
      Error = ResultFromWin32FromStatus(v5);
      if ( Error < 0 )
      {
LABEL_20:
        v17 = v54;
        SebDeleteEvent(&v17, 0LL);
        goto LABEL_21;
      }
      SubscriptionHandle = 0LL;
      v6 = RtlSubscribeWnfStateChangeNotification(
             &SubscriptionHandle,
             StateName,
             0,
             CUploadQueueManager::_TimerWnfCallback,
             CallbackContext,
             0LL,
             0,
             1u);
      Error = ResultFromWin32FromStatus(v6);
      if ( Error < 0 )
        goto LABEL_19;
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v17, (RTL_SRWLOCK *)CallbackContext + 24);
      if ( !*((_BYTE *)CallbackContext + 200) )
      {
        v8 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
        {
          v10 = v56;
          v11 = v55;
          v12 = v54;
          *(_QWORD *)v8 = SubscriptionHandle;
          *(_OWORD *)(v8 + 8) = v10;
          *(_OWORD *)(v8 + 24) = v12;
          *(_OWORD *)(v8 + 40) = v11;
          *(_OWORD *)(v8 + 56) = v52;
        }
        else
        {
          v9 = 0LL;
        }
        CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CRetryTimerRegistration **)CallbackContext + 26);
        *((_QWORD *)CallbackContext + 26) = v9;
        if ( v9 )
        {
          *((_BYTE *)CallbackContext + 200) = 1;
          Error = 0;
          v4 = 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectedSearch_RetryTimerScheduled,
              v13,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v58);
        }
        else
        {
          Error = -2147024882;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v17);
      if ( v4 )
      {
LABEL_19:
        LOBYTE(v7) = 1;
        BiPtDisassociateWorkItem(&v52, v7);
        goto LABEL_20;
      }
    }
  }
  return (unsigned int)Error;
}
