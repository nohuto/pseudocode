/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1400BF200
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1400BEF80 (InetInspectConnectComplete.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x14004FBB8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1400E9720 (WfpAlepFlowEstablishedNotification.c)
 *     AleFindOriginalRedirectRecordInList @ 0x14012B4C8 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleInitializeAleEpoch @ 0x1401565A8 (WfpAleInitializeAleEpoch.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9)
{
  __int16 v12; // ax
  unsigned int **v13; // rax
  unsigned __int16 v14; // r15
  __int64 v15; // rcx
  int IsLayerEmpty; // eax
  char v17; // r14
  __int64 v18; // rax
  signed int v19; // esi
  _BYTE *v20; // r15
  __int64 v21; // rax
  KSPIN_LOCK v23; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v25; // rax
  KSPIN_LOCK *v26; // rsi
  __int64 v27; // r14
  struct _KEVENT *v28; // rcx
  __int64 v29; // rax
  char v30; // [rsp+C0h] [rbp-80h]
  __int16 v32; // [rsp+C6h] [rbp-7Ah]
  unsigned __int16 v33; // [rsp+C8h] [rbp-78h]
  unsigned __int16 v34; // [rsp+CCh] [rbp-74h]
  __int128 v35; // [rsp+D0h] [rbp-70h] BYREF
  int v36; // [rsp+E0h] [rbp-60h] BYREF
  _BYTE v37[12]; // [rsp+E4h] [rbp-5Ch]
  void *v38; // [rsp+F0h] [rbp-50h]
  __int64 v39; // [rsp+F8h] [rbp-48h]
  __int64 v40; // [rsp+100h] [rbp-40h]
  _BYTE *v41; // [rsp+108h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+110h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp-18h] BYREF
  _OWORD v44[2]; // [rsp+140h] [rbp+0h] BYREF
  __int64 v45; // [rsp+160h] [rbp+20h]

  v40 = a7;
  v39 = a8;
  *(_QWORD *)((char *)&v35 + 4) = 0LL;
  v41 = a9;
  *(_QWORD *)v37 = 0LL;
  *a9 = 0;
  v12 = *(_WORD *)(SpinLock + 60);
  *(_QWORD *)&v35 = 0LL;
  v45 = 0LL;
  v32 = v12;
  v30 = *(_BYTE *)(a2 + 24);
  memset(v44, 0, sizeof(v44));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v12 == 2 )
  {
    v33 = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_14022F4A0;
    v13 = *(unsigned int ***)(a2 + 16);
    v14 = 48;
    v34 = 20;
    v38 = &unk_1401E5EB0;
    v36 = 3;
    *(_DWORD *)&v37[4] = _byteswap_ulong(**v13);
    DWORD2(v35) = _byteswap_ulong(*a4);
    LODWORD(v35) = 3;
  }
  else
  {
    v33 = 54;
    v34 = 22;
    v14 = 50;
    *(_QWORD *)(SpinLock + 288) = &dword_14022F4C4;
    v36 = 11;
    v38 = &unk_1401E5F04;
    *(_QWORD *)&v37[4] = **(_QWORD **)(a2 + 16);
    LODWORD(v35) = 11;
    *((_QWORD *)&v35 + 1) = a4;
  }
  if ( (*(_DWORD *)(SpinLock + 52) & 0x10000) != 0
    && ((*(_DWORD *)(SpinLock + 52) & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 48) & 0x1000000) == 0) )
  {
    v23 = *(_QWORD *)(SpinLock + 448);
    if ( !v23 )
    {
      LODWORD(v44[0]) = 4097;
      v19 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAleAuthorizeConnectComplete", -1073741790);
      goto LABEL_15;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v23);
    v25 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v26 = (KSPIN_LOCK *)v25;
    if ( v25 )
    {
      v27 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v25 + 448));
      if ( v27 )
      {
        memset(&v42, 0, sizeof(v42));
        AleAcquireEndpointLockEx(v26, &v42, (__int64)"WfpAleAuthorizeConnectComplete");
        *(_QWORD *)(v27 + 520) = *(_QWORD *)(SpinLock + 96);
        v28 = *(struct _KEVENT **)(v27 + 536);
        if ( v28 )
          KeSetEvent(v28, 0, 0);
        AleReleaseEndpointLock((__int64)v26, &v42);
      }
      KfdAleReleaseFlowHandleForFlow(v26);
    }
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 32LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v33);
  v17 = IsLayerEmpty;
  if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(v34) )
  {
    *(_DWORD *)(SpinLock + 44) = a6;
    if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
      || (v29 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock), v19 = v29, !v29) )
    {
      WfpAleInitializeAleEpoch(v14, SpinLock + 360);
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
         || (v18 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock), v19 = v18, !v18) )
  {
    WfpAleInitializeAleEpoch(v14, SpinLock + 360);
    v20 = v41;
    v21 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v33,
            (_DWORD)v38,
            6,
            v32,
            a2,
            (__int64)&v36,
            a3,
            v30,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)a4,
            (__int64)&v35,
            a5,
            1,
            0LL,
            0LL,
            0,
            a6,
            0LL,
            v17,
            (__int64)v41,
            v40,
            v39,
            (__int64)v44);
    v19 = v21;
    if ( !v21 )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleAuthorizeConnectComplete");
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v20 )
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
    }
  }
LABEL_15:
  if ( v19 < 0 )
    WfpReportStatus(v19, (int)"WfpAleAuthorizeConnectComplete", 4343);
  return (unsigned int)v19;
}
