/*
 * XREFs of QimMatchPolicyForTCPConnection @ 0x1C014E154
 * Callers:
 *     InetInspectAccept @ 0x1C0117D88 (InetInspectAccept.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00AAC00 (EQoSPolicyFindExactMatch.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00AB208 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00AB278 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B0EC8 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00B14D8 (QimInitializePolicyMatchingRequest.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall QimMatchPolicyForTCPConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        KIRQL NewIrql)
{
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // [rsp+20h] [rbp-81h] BYREF
  __int64 v15; // [rsp+28h] [rbp-79h] BYREF
  _QWORD v16[4]; // [rsp+30h] [rbp-71h] BYREF
  _QWORD v17[10]; // [rsp+50h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v19; // [rsp+F0h] [rbp+4Fh] BYREF

  v14 = 0LL;
  v15 = 0LL;
  LOWORD(v17[0]) = 0;
  memset(&v17[1], 0, 0x40uLL);
  memset(v16, 0, sizeof(v16));
  v11 = a1 + 592;
  v19 = 0LL;
  if ( *(_DWORD *)(a1 + 612) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01C32A8);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(a1 + 612) = EQoSPolicyEpoch;
      return;
    }
    _InterlockedDecrement(&dword_1C01C32A8);
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v14, &v15, &v19);
    QimInitializePolicyMatchingRequest((__int64)v17, a2, v19);
    HIWORD(v17[2]) = a5;
    LOWORD(v17[3]) = a6;
    v17[6] = v15;
    LOWORD(v17[0]) = 127;
    v17[7] = v14;
    WORD2(v17[2]) = a4;
    v17[4] = a2;
    v17[5] = a3;
    HIDWORD(v17[3]) = 6;
    EQoSPolicyFindExactMatch((__int64)v17, (__int64)v16);
    v12 = v16[1];
    if ( v16[1] )
    {
      RtlAcquireWriteLockAtDpcLevel(v11, &LockHandle);
      v13 = v16[2];
      *(_DWORD *)(v11 + 20) = v16[3];
      if ( !QimAttachEQoSProfileToQimContext(v11, v12, v13) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        EQoSDereferenceQoSProfile(v12);
        EQoSDereferenceQoSFlow(v16[2]);
        return;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v11 + 20) = v16[3];
    }
    KeLowerIrql(NewIrql);
  }
}
