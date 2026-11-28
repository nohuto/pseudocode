/*
 * XREFs of QimInspectBindEndpoint @ 0x140061240
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpInspectBindEndpoint @ 0x1400643F0 (TcpInspectBindEndpoint.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x140060FD8 (EQoSpPolicyUDPPartialMatchByType.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1400DE53C (QimAttachEQoSProfileToQimContext.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 *     QimClearEQoSProfileFromQimContext @ 0x140151418 (QimClearEQoSProfileFromQimContext.c)
 */

__int64 __fastcall QimInspectBindEndpoint(PKSPIN_LOCK SpinLock, __int16 a2, __int16 a3)
{
  __int64 result; // rax
  int v6; // ecx
  PKSPIN_LOCK v8; // rdi
  __int64 v9; // rcx
  KSPIN_LOCK v10; // rax
  __int64 v11; // r8
  char v12; // di
  int v13; // esi
  __int64 v14; // r15
  __int64 v15; // r14
  __int64 v16; // rax
  KSPIN_LOCK v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int128 v20; // [rsp+28h] [rbp-59h] BYREF
  __int128 v21; // [rsp+38h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-39h] BYREF
  __int64 v23; // [rsp+68h] [rbp-19h] BYREF
  __int64 v24; // [rsp+70h] [rbp-11h]
  int v25; // [rsp+78h] [rbp-9h]
  __int16 v26; // [rsp+7Ch] [rbp-5h]
  __int16 v27; // [rsp+7Eh] [rbp-3h]
  int v28; // [rsp+80h] [rbp-1h]
  int v29; // [rsp+84h] [rbp+3h]
  __int128 v30; // [rsp+88h] [rbp+7h]
  KSPIN_LOCK v31; // [rsp+98h] [rbp+17h]
  __int64 v32; // [rsp+A0h] [rbp+1Fh]
  PKSPIN_LOCK v33; // [rsp+A8h] [rbp+27h]
  KIRQL v34; // [rsp+E8h] [rbp+67h] BYREF

  result = 0LL;
  v30 = 0LL;
  v6 = *((_DWORD *)SpinLock + 162);
  v23 = 0LL;
  v24 = 0LL;
  v26 = 0;
  v28 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v20 = 0LL;
  v21 = 0LL;
  if ( (v6 & 2) != 0 )
  {
    if ( (v6 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFF7F);
      if ( (SpinLock[81] & 8) != 0 )
      {
        RtlAcquireWriteLock(SpinLock + 79, &LockHandle);
        v17 = SpinLock[82];
        v18 = *(_QWORD *)(v17 + 8);
        v19 = *(_QWORD *)(v17 + 16);
        QimClearEQoSProfileFromQimContext(SpinLock + 79);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v18);
        EQoSDereferenceQoSFlow(v19);
        _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFFF7);
      }
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFFDF);
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFFEF);
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFFBF);
      *((_DWORD *)SpinLock + 163) = 0;
    }
    if ( !a2 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 162, 0x40u);
    result = (unsigned int)EQoSPolicyEpoch;
    if ( *((_DWORD *)SpinLock + 163) == EQoSPolicyEpoch )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 162, 0x10u);
LABEL_7:
      _InterlockedOr((volatile signed __int32 *)SpinLock + 162, 0x80u);
      return result;
    }
    v8 = 0LL;
    if ( (SpinLock[6] & 0x200) == 0 )
      InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
    v9 = **(_QWORD **)(*(_QWORD *)(SpinLock[61] + 224) + 8LL);
    v10 = SpinLock[60] + 8;
    if ( (SpinLock[81] & 0x40000000) != 0 )
      v8 = SpinLock + 83;
    v24 = 0LL;
    v25 = 0;
    LOWORD(v23) = 71;
    v33 = v8;
    if ( a2 )
    {
      v26 = a2;
      LOWORD(v23) = 199;
    }
    v27 = a3;
    v29 = 17;
    v31 = v10;
    v32 = v9;
    v34 = 0;
    if ( !v10 || !v9 )
    {
      v13 = EQoSPolicyEpoch;
      v15 = v21;
      v14 = *((_QWORD *)&v20 + 1);
      v12 = v20;
LABEL_22:
      if ( (v12 & 3) != 0 )
      {
        if ( (v12 & 2) != 0 )
        {
          result = 32LL;
          _InterlockedOr((volatile signed __int32 *)SpinLock + 162, 0x20u);
          *((_DWORD *)SpinLock + 163) = v13;
          goto LABEL_7;
        }
        KeAcquireInStackQueuedSpinLock(SpinLock + 79, &LockHandle);
        while ( *((_DWORD *)SpinLock + 160) )
          ;
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(SpinLock + 79, v14, v15) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          result = 8LL;
          goto LABEL_24;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v14);
        EQoSDereferenceQoSFlow(v15);
      }
      result = 16LL;
LABEL_24:
      _InterlockedOr((volatile signed __int32 *)SpinLock + 162, result);
      *((_DWORD *)SpinLock + 163) = v13;
      goto LABEL_7;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v34);
    EQoSpPolicyUDPPartialMatchByType((__int64)&v23, 1, (__int64)&v20);
    v12 = v20;
    if ( (v20 & 3) == 0 )
    {
      EQoSpPolicyUDPPartialMatchByType((__int64)&v23, 0, (__int64)&v20);
      v12 = v20;
    }
    v13 = EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_140233098);
    v14 = *((_QWORD *)&v20 + 1);
    if ( (v12 & 1) == 0 )
    {
      v15 = v21;
LABEL_21:
      KeLowerIrql(v34);
      goto LABEL_22;
    }
    v16 = EQoSGetQoSProfileFlowHandle(*((_QWORD *)&v20 + 1), 0LL, v11, 0LL);
    v15 = v16;
    if ( v16 )
    {
      if ( v16 != -1 )
        goto LABEL_21;
      --v13;
    }
    v15 = 0LL;
    EQoSDereferenceQoSProfile(v14);
    v14 = 0LL;
    v12 &= 0xFCu;
    goto LABEL_21;
  }
  return result;
}
