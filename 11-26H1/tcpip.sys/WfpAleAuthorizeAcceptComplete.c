/*
 * XREFs of WfpAleAuthorizeAcceptComplete
 * Callers:
 *     InetInspectAcceptComplete
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     InitializeEndpointContextFromParentContext
 *     WfpAleInitializeAleEpoch
 *     WfpAlepFlowEstablishedNotification
 *     WfpReportStatus
 *     WfpTlShimInspectTcpConfirmReachability
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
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
  unsigned int *v11; // rsi
  bool v12; // zf
  __int16 v13; // dx
  __int64 v14; // rcx
  unsigned __int16 v15; // r15
  int IsLayerEmpty; // eax
  char v17; // r14
  unsigned int **v18; // rax
  unsigned __int16 *v19; // r12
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
  __int128 v34; // [rsp+C8h] [rbp-78h] BYREF
  __int128 v35; // [rsp+D8h] [rbp-68h] BYREF
  _BYTE *v36; // [rsp+E8h] [rbp-58h]
  unsigned int *v37; // [rsp+F0h] [rbp-50h]
  unsigned int *v38; // [rsp+F8h] [rbp-48h]
  __int64 v39; // [rsp+100h] [rbp-40h]
  _BYTE *v40; // [rsp+108h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-30h] BYREF
  _OWORD v42[2]; // [rsp+128h] [rbp-18h] BYREF
  __int64 v43; // [rsp+148h] [rbp+8h]

  v40 = a7;
  v11 = a4;
  v39 = a8;
  v36 = a9;
  *(_QWORD *)((char *)&v35 + 4) = 0LL;
  *(_QWORD *)((char *)&v34 + 4) = 0LL;
  *a9 = 0;
  v12 = *(_DWORD *)(SpinLock + 40) == 6;
  v13 = *(_WORD *)(SpinLock + 60);
  v33 = v13;
  v31 = *(_BYTE *)(a2 + 24);
  v38 = a4;
  v37 = a4;
  *(_QWORD *)&v35 = 0LL;
  *(_QWORD *)&v34 = 0LL;
  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v12 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(SpinLock + 352) + 32LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 36));
    if ( (*(_DWORD *)(SpinLock + 52) & 0x20000) != 0 )
    {
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
    }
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
        || (v30 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock), v23 = v30, !v30) )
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
    v19 = (unsigned __int16 *)&unk_1401E5EB0;
    v20 = 3;
    LODWORD(v35) = 3;
    DWORD2(v35) = _byteswap_ulong(**v18);
    DWORD2(v34) = _byteswap_ulong(*v11);
LABEL_8:
    v21 = *(_DWORD *)(SpinLock + 48);
    LODWORD(v34) = v20;
    if ( (v21 & 0x200) == 0 )
    {
      v22 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock);
      v23 = v22;
      if ( v22 )
      {
        goto LABEL_15;
      }
      v11 = v38;
    }
    v24 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v15,
            v19,
            6,
            v33,
            a2,
            &v35,
            a3,
            v31,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v11,
            &v34,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v17,
            v36,
            v40,
            v39,
            v42);
    v23 = v24;
    if ( !v24 )
    {
      *(_DWORD *)(SpinLock + 44) = a6;
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "WfpAleAuthorizeAcceptComplete");
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x20u);
      if ( *v36 )
      {
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x100u);
      }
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
    v19 = (unsigned __int16 *)&unk_1401E5F04;
    v20 = 11;
    LODWORD(v35) = 11;
    *((_QWORD *)&v35 + 1) = *v27;
    *((_QWORD *)&v34 + 1) = __PAIR64__(HIDWORD(v37), (unsigned int)v11);
    goto LABEL_8;
  }
  *(_DWORD *)(SpinLock + 44) = a6;
  if ( (*(_DWORD *)(SpinLock + 48) & 0x200) != 0
    || (v29 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock), v23 = v29, !v29) )
  {
    v28 = 46LL;
    goto LABEL_23;
  }
LABEL_15:
  if ( v23 < 0 )
  {
    WfpReportStatus(v23, "WfpAleAuthorizeAcceptComplete", 4539LL);
  }
  return (unsigned int)v23;
}
