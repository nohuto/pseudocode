/*
 * XREFs of QimMatchPolicyForTCPConnection
 * Callers:
 *     TcpInspectListenerReceive
 * Callees:
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     InitializeEndpointContextFromParentContext
 *     QimAttachEQoSProfileToQimContext
 *     RtlAcquireReadLock
 */

void __fastcall QimMatchPolicyForTCPConnection(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        KIRQL a7)
{
  int v8; // ecx
  PKSPIN_LOCK v12; // r15
  KSPIN_LOCK v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  PKSPIN_LOCK v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int16 v21; // [rsp+20h] [rbp-81h] BYREF
  int v22; // [rsp+22h] [rbp-7Fh]
  __int16 v23; // [rsp+26h] [rbp-7Bh]
  __int64 v24; // [rsp+28h] [rbp-79h]
  int v25; // [rsp+30h] [rbp-71h]
  __int16 v26; // [rsp+34h] [rbp-6Dh]
  __int16 v27; // [rsp+36h] [rbp-6Bh]
  __int16 v28; // [rsp+38h] [rbp-69h]
  __int16 v29; // [rsp+3Ah] [rbp-67h]
  int v30; // [rsp+3Ch] [rbp-65h]
  __int64 v31; // [rsp+40h] [rbp-61h]
  __int64 v32; // [rsp+48h] [rbp-59h]
  KSPIN_LOCK v33; // [rsp+50h] [rbp-51h]
  __int64 v34; // [rsp+58h] [rbp-49h]
  PKSPIN_LOCK v35; // [rsp+60h] [rbp-41h]
  __int128 v36; // [rsp+70h] [rbp-31h] BYREF
  __int128 v37; // [rsp+80h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-11h] BYREF

  a7 = 0;
  v22 = 0;
  v8 = *((_DWORD *)SpinLock + 163);
  v23 = 0;
  v29 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v36 = 0LL;
  v37 = 0LL;
  if ( v8 != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &a7);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_140233098);
      KeLowerIrql(a7);
      *((_DWORD *)SpinLock + 163) = EQoSPolicyEpoch;
    }
    else
    {
      _InterlockedDecrement(&dword_140233098);
      v12 = 0LL;
      if ( (SpinLock[6] & 0x200) == 0 )
      {
        InitializeEndpointContextFromParentContext(SpinLock);
      }
      v13 = SpinLock[60] + 8;
      v14 = **(_QWORD **)(*(_QWORD *)(SpinLock[61] + 224) + 8LL);
      if ( (SpinLock[81] & 0x40000000) != 0 )
      {
        v12 = SpinLock + 83;
      }
      if ( a2 )
      {
        v15 = *(_QWORD *)(a2 + 8);
        v24 = *(_QWORD *)(v15 + 16);
        v25 = *(_DWORD *)(v15 + 56);
      }
      else
      {
        v24 = 0LL;
        v25 = 0;
      }
      v34 = v14;
      v21 = 127;
      v27 = a5;
      v28 = a6;
      v35 = v12;
      v26 = a4;
      v31 = a2;
      v32 = a3;
      v30 = 6;
      v33 = v13;
      EQoSPolicyFindExactMatch((__int64)&v21, (__int64)&v36);
      v16 = *((_QWORD *)&v36 + 1);
      if ( !*((_QWORD *)&v36 + 1) )
      {
        *((_DWORD *)SpinLock + 163) = DWORD2(v37);
LABEL_11:
        KeLowerIrql(a7);
        return;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock + 79, &LockHandle);
      while ( *((_DWORD *)SpinLock + 160) )
      {
        ;
      }
      *((_DWORD *)SpinLock + 163) = DWORD2(v37);
      v17 = SpinLock + 79;
      v18 = v37;
      if ( QimAttachEQoSProfileToQimContext((__int64)v17, v16, v37) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_11;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeLowerIrql(a7);
      EQoSDereferenceQoSProfile(v16, v19);
      EQoSDereferenceQoSFlow(v18, v20);
    }
  }
}
