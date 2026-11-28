/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C0047A98
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C004861C (WfpAlepFlowEstablishedNotification.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00A5050 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcbDenyOffload @ 0x1C012C2B4 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C012C2FC (TcbEnableOffload.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 v12; // r12
  int IsLayerEmpty; // eax
  char v14; // r14
  int v15; // eax
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 *v23; // rax
  void *v24; // r13
  int v25; // edx
  __int64 v26; // rsi
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // [rsp+B0h] [rbp-80h]
  int v34; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-68h]
  int v36; // [rsp+D0h] [rbp-60h] BYREF
  unsigned int *v37; // [rsp+D8h] [rbp-58h]
  unsigned int *v38; // [rsp+E0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _DWORD v40[10]; // [rsp+100h] [rbp-30h] BYREF

  v40[0] = 0;
  v9 = a4;
  v38 = a4;
  memset(&v40[2], 0, 0x20uLL);
  *a7 = 0;
  v10 = *(unsigned __int16 *)(a1 + 40);
  v32 = *(_BYTE *)(a2 + 24);
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 36));
    if ( (*(_DWORD *)(a1 + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(a1, v10);
  }
  if ( (_WORD)v10 != 2 )
  {
    v12 = 54;
    *(_QWORD *)(a1 + 256) = &dword_1C01C75B0;
    IsLayerEmpty = KfdIsLayerEmpty(54LL);
    v14 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(22LL) )
    {
      v15 = *(_DWORD *)(a1 + 32);
      v16 = *(_QWORD *)(a1 + 320);
      if ( (v15 & 0x40000) != 0 )
      {
        TcbDenyOffload(v16);
      }
      else if ( (v15 & 0x80000) != 0 )
      {
        TcbEnableOffload(v16);
      }
      v17 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
      *(_DWORD *)(a1 + 28) = a6;
      if ( !v17 || (v30 = InitializeEndpointContextFromParentContext(a1), LODWORD(v26) = v30, !v30) )
      {
        v18 = 46LL;
LABEL_13:
        *(_WORD *)(a1 + 384) = v18;
        KfdGetLayerCacheEpoch(v18, a1 + 376);
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x20u);
        _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 256));
        return 0LL;
      }
      return (unsigned int)v26;
    }
    v23 = *(__int64 **)(a2 + 16);
    v24 = &unk_1C01901D6;
    v25 = 11;
    v37 = v9;
    v35 = *v23;
LABEL_22:
    v17 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v36 = v25;
    v34 = v25;
    if ( v17 )
    {
      v31 = InitializeEndpointContextFromParentContext(a1);
      LODWORD(v26) = v31;
      if ( v31 )
        return (unsigned int)v26;
      v9 = v38;
    }
    v26 = WfpAlepFlowEstablishedNotification(
            a1,
            v12,
            (_DWORD)v24,
            6,
            a2,
            (__int64)&v34,
            a3,
            v32,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v9,
            (__int64)&v36,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v14,
            (__int64)a7,
            (__int64)v40);
    if ( !v26 )
    {
      v27 = *(_DWORD *)(a1 + 32);
      v28 = *(_QWORD *)(a1 + 320);
      if ( (v27 & 0x40000) != 0 )
      {
        TcbDenyOffload(v28);
      }
      else if ( (v27 & 0x80000) != 0 )
      {
        TcbEnableOffload(v28);
      }
      *(_DWORD *)(a1 + 28) = a6;
      RtlAcquireWriteLock(a1, &LockHandle);
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x20u);
      if ( *a7 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x100u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 256));
    }
    return (unsigned int)v26;
  }
  v12 = 52;
  *(_QWORD *)(a1 + 256) = &dword_1C01C758C;
  v20 = KfdIsLayerEmpty(52LL);
  v14 = v20;
  if ( !v20 || !(unsigned int)KfdIsLayerEmpty(20LL) )
  {
    v24 = &unk_1C0190188;
    v25 = 3;
    LODWORD(v35) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    LODWORD(v37) = _byteswap_ulong(*v9);
    goto LABEL_22;
  }
  v21 = *(_DWORD *)(a1 + 32);
  v22 = *(_QWORD *)(a1 + 320);
  if ( (v21 & 0x40000) != 0 )
  {
    TcbDenyOffload(v22);
  }
  else if ( (v21 & 0x80000) != 0 )
  {
    TcbEnableOffload(v22);
  }
  v17 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  *(_DWORD *)(a1 + 28) = a6;
  if ( !v17 || (v29 = InitializeEndpointContextFromParentContext(a1), LODWORD(v26) = v29, !v29) )
  {
    v18 = 44LL;
    goto LABEL_13;
  }
  return (unsigned int)v26;
}
