/*
 * XREFs of EQoSPolicyUDPPartialMatch @ 0x1400DE5B4
 * Callers:
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1400B4F58 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x140060FD8 (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1400DE6D0 (EQoSGetQoSProfileFlowHandle.c)
 */

void __fastcall EQoSPolicyUDPPartialMatch(__int64 a1, char a2, __int64 a3)
{
  KIRQL v3; // si
  bool v5; // zf
  __int64 v8; // r8
  __int64 v9; // rax
  volatile signed __int32 *v10; // rcx
  KIRQL v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  v11 = 0;
  if ( v5 || !*(_QWORD *)(a1 + 56) || *(_DWORD *)(a1 + 28) != 17 || (*(_BYTE *)a1 & 4) == 0 )
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
    return;
  }
  if ( a2 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v11);
    v3 = v11;
  }
  EQoSpPolicyUDPPartialMatchByType(a1, 1, a3);
  if ( (*(_DWORD *)a3 & 3) == 0 )
    EQoSpPolicyUDPPartialMatchByType(a1, 0, a3);
  *(_DWORD *)(a3 + 24) = EQoSPolicyEpoch;
  _InterlockedDecrement(&dword_140233098);
  if ( (*(_DWORD *)a3 & 1) != 0 )
  {
    v9 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(a3 + 8), *(_QWORD *)(a1 + 8), v8, 0LL);
    *(_QWORD *)(a3 + 16) = v9;
    if ( v9 )
    {
      if ( v9 != -1 )
        goto LABEL_10;
      --*(_DWORD *)(a3 + 24);
    }
    v10 = *(volatile signed __int32 **)(a3 + 8);
    *(_QWORD *)(a3 + 16) = 0LL;
    EQoSDereferenceQoSProfile(v10);
    *(_DWORD *)a3 &= 0xFFFFFFFC;
    *(_QWORD *)(a3 + 8) = 0LL;
  }
LABEL_10:
  if ( !a2 )
    KeLowerIrql(v3);
}
