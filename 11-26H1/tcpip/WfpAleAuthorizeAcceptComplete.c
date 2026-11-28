/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1400BFA84
 * Callers:
 *     InetInspectAcceptComplete @ 0x1400BF820 (InetInspectAcceptComplete.c)
 * Callees:
 *     WfpReportStatus @ 0x140003AB0 (WfpReportStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x14004FBB8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1400E9720 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInitializeAleEpoch @ 0x1401565A8 (WfpAleInitializeAleEpoch.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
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
  unsigned int *v11; // rsi
  bool v12; // zf
  __int16 v13; // dx
  __int64 v14; // rcx
  unsigned __int16 v15; // r15
  int IsLayerEmpty; // eax
  char v17; // r14
  unsigned int **v18; // rax
  void *v19; // r12
  int v20; // edx
  int v21; // eax
  __int64 v22; // rax
  signed int v23; // esi
  __int64 v24; // rax
  int v26; // eax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  char v31; // [rsp+C0h] [rbp-80h]
  __int16 v33; // [rsp+C6h] [rbp-7Ah]
  _BYTE v34[12]; // [rsp+C8h] [rbp-78h] BYREF
  int v35; // [rsp+D4h] [rbp-6Ch]
  __int128 v36; // [rsp+D8h] [rbp-68h] BYREF
  _BYTE *v37; // [rsp+E8h] [rbp-58h]
  unsigned int *v38; // [rsp+F0h] [rbp-50h]
  unsigned int *v39; // [rsp+F8h] [rbp-48h]
  __int64 v40; // [rsp+100h] [rbp-40h]
  __int64 v41; // [rsp+108h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-30h] BYREF
  _OWORD v43[2]; // [rsp+128h] [rbp-18h] BYREF
  __int64 v44; // [rsp+148h] [rbp+8h]

  v41 = a7;
  v11 = a4;
  v40 = a8;
  v37 = a9;
  *(_QWORD *)((char *)&v36 + 4) = 0LL;
  *(_QWORD *)&v34[4] = 0LL;
  *a9 = 0;
  v12 = *(_DWORD *)(SpinLock + 40) == 6;
  v13 = *(_WORD *)(SpinLock + 60);
  v33 = v13;
  v31 = *(_BYTE *)(a2 + 24);
  v39 = a4;
  v38 = a4;
  *(_QWORD *)&v36 = 0LL;
  *(_QWORD *)v34 = 0LL;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v12 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 32LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  if ( v13 == 2 )
  {
    v15 = 52;
    *(_QWORD *)(SpinLock + 288) = &dword_14022F49C;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v17 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
        || (v30 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock), v23 = v30, !v30) )
      {
        v28 = 44LL;
LABEL_23:
        WfpAleInitializeAleEpoch(v28, SpinLock + 360);
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 288));
        return 0LL;
      }
      goto LABEL_15;
    }
    v18 = *(unsigned int ***)(a2 + 16);
    v19 = &unk_1401E5EB0;
    v20 = 3;
    LODWORD(v36) = 3;
    DWORD2(v36) = _byteswap_ulong(**v18);
    *(_DWORD *)&v34[8] = _byteswap_ulong(*v11);
LABEL_8:
    v21 = *(_DWORD *)(SpinLock + 48);
    *(_DWORD *)v34 = v20;
    if ( (v21 & 0x200) == 0 )
    {
      v22 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
      v23 = v22;
      if ( v22 )
        goto LABEL_15;
      v11 = v39;
    }
    v24 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v15,
            (_DWORD)v19,
            6,
            v33,
            a2,
            (__int64)&v36,
            a3,
            v31,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v11,
            (__int64)v34,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v17,
            (__int64)v37,
            v41,
            v40,
            (__int64)v43);
    v23 = v24;
    if ( !v24 )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleAuthorizeAcceptComplete");
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v37 )
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      _InterlockedAdd(*(volatile signed __int32 **)(SpinLock + 288), 1u);
    }
    goto LABEL_15;
  }
  v15 = 54;
  *(_QWORD *)(SpinLock + 288) = &dword_14022F4C0;
  v26 = KfdIsLayerEmpty(54LL);
  v17 = v26;
  if ( !v26 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v27 = *(_QWORD **)(a2 + 16);
    v19 = &unk_1401E5F04;
    v20 = 11;
    LODWORD(v36) = 11;
    *((_QWORD *)&v36 + 1) = *v27;
    v35 = HIDWORD(v38);
    *(_DWORD *)&v34[8] = (_DWORD)v11;
    goto LABEL_8;
  }
  *(_DWORD *)(SpinLock + 44) = a6;
  if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
    || (v29 = InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock), v23 = v29, !v29) )
  {
    v28 = 46LL;
    goto LABEL_23;
  }
LABEL_15:
  if ( v23 < 0 )
    WfpReportStatus(v23, (int)"WfpAleAuthorizeAcceptComplete", 4539);
  return (unsigned int)v23;
}
