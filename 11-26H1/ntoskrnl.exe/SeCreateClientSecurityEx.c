/*
 * XREFs of SeCreateClientSecurityEx
 * Callers:
 *     AlpcpExposeAttributes
 *     AlpcpImpersonateMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateClientSecurityEx
 *     SepReconcileTrustSidWithProcessProtection
 *     SepUpdateSiloInClientSecurity
 */

__int64 __fastcall SeCreateClientSecurityEx(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  unsigned int v4; // r12d
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // rdi
  struct _KTHREAD *v10; // r14
  void *v11; // rdx
  AutoBoost *v12; // rbp
  __int64 *v13; // rbp
  bool v14; // zf
  char v15; // r15
  ULONG_PTR v16; // rcx
  int v17; // r14d
  __int64 result; // rax
  unsigned int v19; // edi
  _EJOB *CurrentServerSilo; // rbx
  unsigned int v21; // ebx
  char v22[8]; // [rsp+60h] [rbp-58h] BYREF
  PSID SourceSid; // [rsp+68h] [rbp-50h] BYREF
  __int64 v24; // [rsp+70h] [rbp-48h]
  unsigned __int8 v25; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+10h]

  v26 = a2;
  v4 = 0;
  v25 = 0;
  v22[0] = 0;
  SourceSid = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)a1 == CurrentThread )
  {
    Process = (__int64)CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *(_QWORD *)(a1 + 544);
  }
  if ( (*(_DWORD *)(a1 + 1440) & 8) == 0 )
  {
    goto LABEL_17;
  }
  v10 = KeGetCurrentThread();
  v24 = *(_QWORD *)(a1 + 544);
  --v10->SpecialApcDisable;
  v12 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1424), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1424), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(a1 + 1424, 0LL, v12, a1 + 1424);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
  {
    v13 = (__int64 *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
    ObfReferenceObjectWithTag(v13, 'cCeS');
    v4 = *(_DWORD *)(a1 + 1336) & 3;
    v14 = (*(_BYTE *)(a1 + 1336) & 4) == 0;
    v25 = *(_BYTE *)(v24 + 1530);
    v15 = !v14;
  }
  else
  {
    v15 = 0;
    v13 = 0LL;
  }
  v16 = a1 + 1424;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1424), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v16);
    v16 = a1 + 1424;
  }
  KeAbPostRelease(v16);
  v14 = v10->SpecialApcDisable++ == -1;
  if ( v14 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v10->ApcState.ApcListHead[0].Flink != &v10->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v13 )
  {
    v17 = 2;
  }
  else
  {
LABEL_17:
    v13 = (__int64 *)PsReferencePrimaryTokenWithTag(Process, 0x63436553u);
    v25 = *(_BYTE *)(Process + 1530);
    v17 = 1;
    v15 = 0;
  }
  SepReconcileTrustSidWithProcessProtection(v13[138], &v25, v22, &SourceSid);
  result = SepCreateClientSecurityEx(v13, v26, a3, v17, v15, v4, 1, a1, v22[0], (unsigned __int8 *)SourceSid, a4);
  v19 = result;
  if ( (int)result < 0 || !*(_BYTE *)(a4 + 8) )
  {
    ObfDereferenceObjectWithTag(v13, 'cCeS');
    return v19;
  }
  if ( *(PEPROCESS *)(a1 + 544) != PsInitialSystemProcess )
  {
    return result;
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( PsIsHostSilo(CurrentServerSilo) )
  {
    return v19;
  }
  result = SepUpdateSiloInClientSecurity(a4, CurrentServerSilo);
  v21 = result;
  if ( (int)result < 0 )
  {
    ObfDereferenceObjectWithTag(v13, 'cCeS');
    return v21;
  }
  return result;
}
