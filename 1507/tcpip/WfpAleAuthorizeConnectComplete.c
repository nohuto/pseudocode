/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C00482F8
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C004861C (WfpAlepFlowEstablishedNotification.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00A5050 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     TcbDenyOffload @ 0x1C012C2B4 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C012C2FC (TcbEnableOffload.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0141A50 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned __int16 v9; // r15
  __int64 v10; // rdx
  __int64 *v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  int IsLayerEmpty; // eax
  char v15; // r14
  __int64 v16; // rax
  unsigned int v17; // esi
  int v18; // eax
  KSPIN_LOCK v19; // rcx
  unsigned int *v21; // rcx
  int v22; // eax
  KSPIN_LOCK v23; // rcx
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 OriginalRedirectRecordInList; // r14
  struct _KEVENT *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v34; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v35; // [rsp+B8h] [rbp-78h]
  void *v36; // [rsp+C0h] [rbp-70h]
  int v37; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-60h]
  int v39; // [rsp+D8h] [rbp-58h] BYREF
  unsigned int *v40; // [rsp+E0h] [rbp-50h]
  unsigned int *v41; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+108h] [rbp-28h] BYREF
  int v44[10]; // [rsp+120h] [rbp-10h] BYREF

  v41 = a4;
  *a7 = 0;
  v32 = *(_BYTE *)(a2 + 24);
  if ( *(_WORD *)(SpinLock + 40) == 2 )
  {
    v34 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C01C7590;
    v10 = (__int64)&unk_1C0190188;
    v9 = 48;
    v35 = 20;
    v36 = &unk_1C0190188;
    v21 = **(unsigned int ***)(a2 + 16);
    v37 = 3;
    v39 = 3;
    LODWORD(v38) = _byteswap_ulong(*v21);
    LODWORD(v40) = _byteswap_ulong(*a4);
  }
  else
  {
    v40 = a4;
    v34 = 54;
    v35 = 22;
    v9 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C01C75B4;
    v10 = 11LL;
    v37 = 11;
    v36 = &unk_1C01901D6;
    v11 = *(__int64 **)(a2 + 16);
    v39 = 11;
    v38 = *v11;
  }
  v12 = *(_DWORD *)(SpinLock + 36);
  if ( (v12 & 0x10000) != 0 && ((v12 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    if ( !*(_QWORD *)(SpinLock + 416) )
    {
      v44[0] = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAleAuthorizeConnectComplete", -1073741790);
    }
    v25 = ((__int64 (*)(void))AleFindOriginalRedirectRecordInList)();
    v26 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(v25 + 352));
    v27 = v26;
    if ( v26 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v26 + 416));
      if ( OriginalRedirectRecordInList )
      {
        RtlAcquireWriteLock(v27, &v43);
        *(_QWORD *)(OriginalRedirectRecordInList + 368) = *(_QWORD *)(SpinLock + 72);
        v29 = *(struct _KEVENT **)(OriginalRedirectRecordInList + 384);
        if ( v29 )
          KeSetEvent(v29, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v43);
      }
      KfdAleReleaseFlowHandleForFlow(v27);
    }
  }
  if ( *(_DWORD *)(SpinLock + 24) == 6 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock, v10);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v34);
  v15 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v35) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v31 = InitializeEndpointContextFromParentContext(SpinLock), v17 = v31, !v31) )
    {
      *(_WORD *)(SpinLock + 384) = v9;
      KfdGetLayerCacheEpoch(v9, SpinLock + 376);
      v16 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v34,
              (_DWORD)v36,
              6,
              a2,
              (__int64)&v37,
              a3,
              v32,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v41,
              (__int64)&v39,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v15,
              (__int64)a7,
              (__int64)v44);
      v17 = v16;
      if ( !v16 )
      {
        v18 = *(_DWORD *)(SpinLock + 32);
        v19 = *(_QWORD *)(SpinLock + 320);
        if ( (v18 & 0x40000) != 0 )
        {
          TcbDenyOffload(v19);
        }
        else if ( (v18 & 0x80000) != 0 )
        {
          TcbEnableOffload(v19);
        }
        *(_DWORD *)(SpinLock + 28) = a6;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
        if ( *a7 )
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x100u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
      }
    }
    return v17;
  }
  v22 = *(_DWORD *)(SpinLock + 32);
  v23 = *(_QWORD *)(SpinLock + 320);
  if ( (v22 & 0x40000) != 0 )
  {
    TcbDenyOffload(v23);
  }
  else if ( (v22 & 0x80000) != 0 )
  {
    TcbEnableOffload(v23);
  }
  v24 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( v24 )
  {
    v30 = InitializeEndpointContextFromParentContext(SpinLock);
    v17 = v30;
    if ( v30 )
      return v17;
  }
  *(_WORD *)(SpinLock + 384) = v9;
  KfdGetLayerCacheEpoch(v9, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
