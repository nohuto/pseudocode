/*
 * XREFs of WfpAleAuthorizeConnectComplete
 * Callers:
 *     InetInspectConnectComplete
 *     TcpCreateAndConnectTcbComplete
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleFindOriginalRedirectRecordInList
 *     AleReleaseEndpointLock
 *     InitializeEndpointContextFromParentContext
 *     WfpAleInitializeAleEpoch
 *     WfpAlepFlowEstablishedNotification
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 *     WfpTlShimInspectTcpConfirmReachability
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7,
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
  __int64 v23; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v25; // rax
  KSPIN_LOCK *v26; // rsi
  __int64 v27; // r14
  _KEVENT *v28; // rcx
  __int64 v29; // rax
  char v30; // [rsp+C0h] [rbp-80h]
  __int16 v32; // [rsp+C6h] [rbp-7Ah]
  unsigned __int16 v33; // [rsp+C8h] [rbp-78h]
  unsigned __int16 v34; // [rsp+CCh] [rbp-74h]
  __int128 v35; // [rsp+D0h] [rbp-70h] BYREF
  __int128 v36; // [rsp+E0h] [rbp-60h] BYREF
  unsigned __int16 *v37; // [rsp+F0h] [rbp-50h]
  __int64 v38; // [rsp+F8h] [rbp-48h]
  _BYTE *v39; // [rsp+100h] [rbp-40h]
  _BYTE *v40; // [rsp+108h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE v41; // [rsp+110h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp-18h] BYREF
  _OWORD v43[2]; // [rsp+140h] [rbp+0h] BYREF
  __int64 v44; // [rsp+160h] [rbp+20h]

  v39 = a7;
  v38 = a8;
  *(_QWORD *)((char *)&v35 + 4) = 0LL;
  v40 = a9;
  *(_QWORD *)((char *)&v36 + 4) = 0LL;
  *a9 = 0;
  v12 = *(_WORD *)(SpinLock + 60);
  *(_QWORD *)&v35 = 0LL;
  v44 = 0LL;
  v32 = v12;
  v30 = *(_BYTE *)(a2 + 24);
  memset(v43, 0, sizeof(v43));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v12 == 2 )
  {
    v33 = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_14022F4A0;
    v13 = *(unsigned int ***)(a2 + 16);
    v14 = 48;
    v34 = 20;
    v37 = (unsigned __int16 *)&unk_1401E5EB0;
    LODWORD(v36) = 3;
    DWORD2(v36) = _byteswap_ulong(**v13);
    DWORD2(v35) = _byteswap_ulong(*a4);
    LODWORD(v35) = 3;
  }
  else
  {
    v33 = 54;
    v34 = 22;
    v14 = 50;
    *(_QWORD *)(SpinLock + 288) = &dword_14022F4C4;
    LODWORD(v36) = 11;
    v37 = (unsigned __int16 *)&unk_1401E5F04;
    *((_QWORD *)&v36 + 1) = **(_QWORD **)(a2 + 16);
    LODWORD(v35) = 11;
    *((_QWORD *)&v35 + 1) = a4;
  }
  if ( (*(_DWORD *)(SpinLock + 52) & 0x10000) != 0
    && ((*(_DWORD *)(SpinLock + 52) & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 48) & 0x1000000) == 0) )
  {
    v23 = *(_QWORD *)(SpinLock + 448);
    if ( !v23 )
    {
      LODWORD(v43[0]) = 4097;
      v19 = WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", -1073741790);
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
        memset(&v41, 0, sizeof(v41));
        AleAcquireEndpointLockEx(v26, &v41, "WfpAleAuthorizeConnectComplete");
        *(_QWORD *)(v27 + 520) = *(_QWORD *)(SpinLock + 96);
        v28 = *(_KEVENT **)(v27 + 536);
        if ( v28 )
        {
          KeSetEvent(v28, 0, 0);
        }
        AleReleaseEndpointLock((__int64)v26, &v41);
      }
      KfdAleReleaseFlowHandleForFlow((__int64)v26);
    }
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 32LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
    {
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
    }
  }
  IsLayerEmpty = KfdIsLayerEmpty(v33);
  v17 = IsLayerEmpty;
  if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(v34) )
  {
    *(_DWORD *)(SpinLock + 44) = a6;
    if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
      || (v29 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock), v19 = v29, !v29) )
    {
      WfpAleInitializeAleEpoch(v14, SpinLock + 360);
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
         || (v18 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock), v19 = v18, !v18) )
  {
    WfpAleInitializeAleEpoch(v14, SpinLock + 360);
    v20 = v40;
    v21 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v33,
            v37,
            6,
            v32,
            a2,
            &v36,
            a3,
            v30,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)a4,
            &v35,
            a5,
            1,
            0LL,
            0LL,
            0,
            a6,
            0LL,
            v17,
            v40,
            v39,
            v38,
            v43);
    v19 = v21;
    if ( !v21 )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "WfpAleAuthorizeConnectComplete");
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v20 )
      {
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      }
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
    }
  }
LABEL_15:
  if ( v19 < 0 )
  {
    WfpReportStatus(v19, "WfpAleAuthorizeConnectComplete", 4343LL);
  }
  return (unsigned int)v19;
}
