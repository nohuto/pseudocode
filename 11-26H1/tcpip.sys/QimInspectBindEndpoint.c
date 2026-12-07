/*
 * XREFs of QimInspectBindEndpoint
 * Callers:
 *     TcpInspectBindEndpoint
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpPolicyUDPPartialMatchByType
 *     InitializeEndpointContextFromParentContext
 *     QimAttachEQoSProfileToQimContext
 *     QimClearEQoSProfileFromQimContext
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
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
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  KSPIN_LOCK v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int128 v25; // [rsp+28h] [rbp-59h] BYREF
  __int128 v26; // [rsp+38h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-39h] BYREF
  __int64 v28; // [rsp+68h] [rbp-19h] BYREF
  __int64 v29; // [rsp+70h] [rbp-11h]
  int v30; // [rsp+78h] [rbp-9h]
  __int16 v31; // [rsp+7Ch] [rbp-5h]
  __int16 v32; // [rsp+7Eh] [rbp-3h]
  int v33; // [rsp+80h] [rbp-1h]
  int v34; // [rsp+84h] [rbp+3h]
  __int128 v35; // [rsp+88h] [rbp+7h]
  KSPIN_LOCK v36; // [rsp+98h] [rbp+17h]
  __int64 v37; // [rsp+A0h] [rbp+1Fh]
  PKSPIN_LOCK v38; // [rsp+A8h] [rbp+27h]
  KIRQL v39; // [rsp+E8h] [rbp+67h] BYREF

  result = 0LL;
  v35 = 0LL;
  v6 = *((_DWORD *)SpinLock + 162);
  v28 = 0LL;
  v29 = 0LL;
  v31 = 0;
  v33 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v25 = 0LL;
  v26 = 0LL;
  if ( (v6 & 2) != 0 )
  {
    if ( (v6 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFF7F);
      if ( (SpinLock[81] & 8) != 0 )
      {
        RtlAcquireWriteLock((__int64)(SpinLock + 79), &LockHandle);
        v20 = SpinLock[82];
        v21 = *(_QWORD *)(v20 + 8);
        v22 = *(_QWORD *)(v20 + 16);
        QimClearEQoSProfileFromQimContext((__int64)(SpinLock + 79));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v21, v23);
        EQoSDereferenceQoSFlow(v22, v24);
        _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFFF7);
      }
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFFDF);
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFFEF);
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 162, 0xFFFFFFBF);
      *((_DWORD *)SpinLock + 163) = 0;
    }
    if ( !a2 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 162, 0x40u);
    }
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
    {
      InitializeEndpointContextFromParentContext(SpinLock);
    }
    v9 = **(_QWORD **)(*(_QWORD *)(SpinLock[61] + 224) + 8LL);
    v10 = SpinLock[60] + 8;
    if ( (SpinLock[81] & 0x40000000) != 0 )
    {
      v8 = SpinLock + 83;
    }
    v29 = 0LL;
    v30 = 0;
    LOWORD(v28) = 71;
    v38 = v8;
    if ( a2 )
    {
      v31 = a2;
      LOWORD(v28) = 199;
    }
    v32 = a3;
    v34 = 17;
    v36 = v10;
    v37 = v9;
    v39 = 0;
    if ( !v10 || !v9 )
    {
      v13 = EQoSPolicyEpoch;
      v15 = v26;
      v14 = *((_QWORD *)&v25 + 1);
      v12 = v25;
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
        {
          ;
        }
        if ( QimAttachEQoSProfileToQimContext((__int64)(SpinLock + 79), v14, v15) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          result = 8LL;
          goto LABEL_24;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v14, v18);
        EQoSDereferenceQoSFlow(v15, v19);
      }
      result = 16LL;
LABEL_24:
      _InterlockedOr((volatile signed __int32 *)SpinLock + 162, result);
      *((_DWORD *)SpinLock + 163) = v13;
      goto LABEL_7;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v39);
    EQoSpPolicyUDPPartialMatchByType((__int64)&v28, 1, (__int64)&v25);
    v12 = v25;
    if ( (v25 & 3) == 0 )
    {
      EQoSpPolicyUDPPartialMatchByType((__int64)&v28, 0, (__int64)&v25);
      v12 = v25;
    }
    v13 = EQoSPolicyEpoch;
    _InterlockedDecrement(&dword_140233098);
    v14 = *((_QWORD *)&v25 + 1);
    if ( (v12 & 1) == 0 )
    {
      v15 = v26;
LABEL_21:
      KeLowerIrql(v39);
      goto LABEL_22;
    }
    v16 = EQoSGetQoSProfileFlowHandle(*((__int64 *)&v25 + 1), 0LL, v11, 0);
    v15 = v16;
    if ( v16 )
    {
      if ( v16 != -1 )
      {
        goto LABEL_21;
      }
      --v13;
    }
    v15 = 0LL;
    EQoSDereferenceQoSProfile(v14, v17);
    v14 = 0LL;
    v12 &= 0xFCu;
    goto LABEL_21;
  }
  return result;
}
