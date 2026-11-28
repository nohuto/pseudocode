/*
 * XREFs of QimMatchPolicyForTCPConnection @ 0x1400A4070
 * Callers:
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1400DDEE4 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1400DE53C (QimAttachEQoSProfileToQimContext.c)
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
  __int16 v19; // [rsp+20h] [rbp-81h] BYREF
  int v20; // [rsp+22h] [rbp-7Fh]
  __int16 v21; // [rsp+26h] [rbp-7Bh]
  __int64 v22; // [rsp+28h] [rbp-79h]
  int v23; // [rsp+30h] [rbp-71h]
  __int16 v24; // [rsp+34h] [rbp-6Dh]
  __int16 v25; // [rsp+36h] [rbp-6Bh]
  __int16 v26; // [rsp+38h] [rbp-69h]
  __int16 v27; // [rsp+3Ah] [rbp-67h]
  int v28; // [rsp+3Ch] [rbp-65h]
  __int64 v29; // [rsp+40h] [rbp-61h]
  __int64 v30; // [rsp+48h] [rbp-59h]
  KSPIN_LOCK v31; // [rsp+50h] [rbp-51h]
  __int64 v32; // [rsp+58h] [rbp-49h]
  PKSPIN_LOCK v33; // [rsp+60h] [rbp-41h]
  __int128 v34; // [rsp+70h] [rbp-31h] BYREF
  __int128 v35; // [rsp+80h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-11h] BYREF

  a7 = 0;
  v20 = 0;
  v8 = *((_DWORD *)SpinLock + 163);
  v21 = 0;
  v27 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v34 = 0LL;
  v35 = 0LL;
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
        InitializeEndpointContextFromParentContext((unsigned __int16 *)SpinLock);
      v13 = SpinLock[60] + 8;
      v14 = **(_QWORD **)(*(_QWORD *)(SpinLock[61] + 224) + 8LL);
      if ( (SpinLock[81] & 0x40000000) != 0 )
        v12 = SpinLock + 83;
      if ( a2 )
      {
        v15 = *(_QWORD *)(a2 + 8);
        v22 = *(_QWORD *)(v15 + 16);
        v23 = *(_DWORD *)(v15 + 56);
      }
      else
      {
        v22 = 0LL;
        v23 = 0;
      }
      v32 = v14;
      v19 = 127;
      v25 = a5;
      v26 = a6;
      v33 = v12;
      v24 = a4;
      v29 = a2;
      v30 = a3;
      v28 = 6;
      v31 = v13;
      EQoSPolicyFindExactMatch(&v19, &v34);
      v16 = *((_QWORD *)&v34 + 1);
      if ( !*((_QWORD *)&v34 + 1) )
      {
        *((_DWORD *)SpinLock + 163) = DWORD2(v35);
LABEL_11:
        KeLowerIrql(a7);
        return;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock + 79, &LockHandle);
      while ( *((_DWORD *)SpinLock + 160) )
        ;
      *((_DWORD *)SpinLock + 163) = DWORD2(v35);
      v17 = SpinLock + 79;
      v18 = v35;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(v17, v16, v35) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_11;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeLowerIrql(a7);
      EQoSDereferenceQoSProfile(v16);
      EQoSDereferenceQoSFlow(v18);
    }
  }
}
