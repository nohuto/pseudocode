/*
 * XREFs of AlpcpGetEffectiveTokenMessage
 * Callers:
 *     AlpcpExposeAttributes
 *     AlpcpQuerySidMessage
 *     AlpcpQueryTokenModifiedIdMessage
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

__int64 __fastcall AlpcpGetEffectiveTokenMessage(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _SECURITY_CLIENT_CONTEXT *a4,
        _BYTE *a5)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v12; // r15d
  __int64 Process; // r13
  int v14; // eax
  struct _KTHREAD *v15; // r13
  void *v16; // rdx
  AutoBoost *v17; // rbp
  __int64 *v18; // rbp
  bool v19; // zf
  int v20; // r12d
  int ClientSecurity; // edi
  __int64 v23; // rax
  _EJOB *CurrentServerSilo; // rbx
  char v25; // [rsp+60h] [rbp-48h]
  char v26[7]; // [rsp+61h] [rbp-47h] BYREF
  __int64 v27; // [rsp+68h] [rbp-40h]
  PSID SourceSid; // [rsp+70h] [rbp-38h] BYREF
  __int64 v29; // [rsp+78h] [rbp-30h]
  unsigned __int8 v30; // [rsp+B8h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 40) & 0x80u) == 0 )
  {
    v7 = *(_QWORD *)(a2 + 136);
    if ( v7 )
    {
      if ( *(int *)(v7 + 36) < 1 )
      {
        return 3221225506LL;
      }
      v23 = *(_QWORD *)(v7 + 48);
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 416) & 6) != 2 )
      {
        return 3221225506LL;
      }
      v8 = *(_QWORD *)(a2 + 24);
      if ( !v8 )
      {
        return 3221225506LL;
      }
      v9 = *(_DWORD *)(v8 + 416);
      if ( (v9 & 6) != 4 )
      {
        return 3221225506LL;
      }
      if ( (v9 & 0x400) != 0 )
      {
        v10 = *(_QWORD *)(a2 + 32);
        if ( v10 )
        {
          CurrentThread = KeGetCurrentThread();
          v12 = 0;
          v30 = 0;
          v26[0] = 0;
          SourceSid = 0LL;
          if ( (struct _KTHREAD *)v10 == CurrentThread )
          {
            Process = (__int64)CurrentThread->ApcState.Process;
          }
          else
          {
            Process = *(_QWORD *)(v10 + 544);
          }
          v14 = *(_DWORD *)(v10 + 1440);
          v27 = Process;
          if ( (v14 & 8) != 0 )
          {
            v15 = KeGetCurrentThread();
            v29 = *(_QWORD *)(v10 + 544);
            --v15->SpecialApcDisable;
            v17 = (AutoBoost *)KeAbPreAcquire(v10 + 1424, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 1424), 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(
                (unsigned __int64 *)(v10 + 1424),
                0,
                v17,
                (struct _KLOCK_ENTRIES *)(v10 + 1424));
            }
            if ( v17 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v17, v16);
              }
              else
              {
                *((_BYTE *)v17 + 10) = 1;
              }
            }
            if ( (*(_DWORD *)(v10 + 1440) & 8) != 0 )
            {
              v18 = (__int64 *)(*(_QWORD *)(v10 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
              ObfReferenceObjectWithTag(v18, 'cCeS');
              v12 = *(_DWORD *)(v10 + 1336) & 3;
              v19 = (*(_BYTE *)(v10 + 1336) & 4) == 0;
              v30 = *(_BYTE *)(v29 + 1530);
              v25 = !v19;
            }
            else
            {
              v25 = 0;
              v18 = 0LL;
            }
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 1424), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((unsigned __int64 *)(v10 + 1424));
            }
            KeAbPostRelease(v10 + 1424);
            v19 = v15->SpecialApcDisable++ == -1;
            if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v15->ApcState.ApcListHead[0].Flink != &v15->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            if ( v18 )
            {
              v20 = 2;
              goto LABEL_26;
            }
            Process = v27;
          }
          v18 = (__int64 *)PsReferencePrimaryTokenWithTag(Process, 0x63436553u);
          v30 = *(_BYTE *)(Process + 1530);
          v20 = 1;
          v25 = 0;
LABEL_26:
          SepReconcileTrustSidWithProcessProtection(v18[138], &v30, v26, &SourceSid);
          ClientSecurity = SepCreateClientSecurityEx(
                             v18,
                             v8 + 260,
                             0,
                             v20,
                             v25,
                             v12,
                             1,
                             v10,
                             v26[0],
                             (unsigned __int8 *)SourceSid,
                             (__int64)a4);
          if ( ClientSecurity >= 0 && a4->SecurityQos.ContextTrackingMode )
          {
            if ( *(PEPROCESS *)(v10 + 544) == PsInitialSystemProcess )
            {
              CurrentServerSilo = PsGetCurrentServerSilo();
              if ( !PsIsHostSilo(CurrentServerSilo) )
              {
                ClientSecurity = SepUpdateSiloInClientSecurity((__int64)a4, CurrentServerSilo);
                if ( ClientSecurity < 0 )
                {
                  ObfDereferenceObjectWithTag(v18, 'cCeS');
                  return (unsigned int)ClientSecurity;
                }
              }
            }
          }
          else
          {
            ObfDereferenceObjectWithTag(v18, 'cCeS');
            if ( ClientSecurity < 0 )
            {
              return (unsigned int)ClientSecurity;
            }
          }
          *a3 = a4->ClientToken;
          *a5 = 1;
          return 0LL;
        }
        return 3221225506LL;
      }
      v23 = *(_QWORD *)(v8 + 80);
      if ( !v23 )
      {
        return 3221225506LL;
      }
    }
    *a3 = v23;
    *a5 = 0;
    return 0LL;
  }
  return 3221227267LL;
}
