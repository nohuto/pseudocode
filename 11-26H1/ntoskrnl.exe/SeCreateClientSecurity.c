/*
 * XREFs of SeCreateClientSecurity
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpImpersonateMessage
 *     EtwpFixBootLoggers
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 *     NtImpersonateThread
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateClientSecurityEx
 *     SepReconcileTrustSidWithProcessProtection
 */

NTSTATUS __stdcall SeCreateClientSecurity(
        PETHREAD ClientThread,
        PSECURITY_QUALITY_OF_SERVICE ClientSecurityQos,
        BOOLEAN RemoteSession,
        PSECURITY_CLIENT_CONTEXT ClientContext)
{
  unsigned int v8; // r14d
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rbp
  void *v11; // rdx
  AutoBoost *v12; // rsi
  __int64 *v13; // rsi
  bool v14; // zf
  char v15; // r15
  int v16; // ebx
  NTSTATUS result; // eax
  NTSTATUS v18; // ebx
  char v19[8]; // [rsp+60h] [rbp-48h] BYREF
  struct _KTHREAD *v20; // [rsp+68h] [rbp-40h]
  PSID SourceSid[2]; // [rsp+70h] [rbp-38h] BYREF
  _KPROCESS *v22; // [rsp+B0h] [rbp+8h] BYREF

  v8 = 0;
  v19[0] = 0;
  SourceSid[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( ClientThread == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = ClientThread->Process;
  }
  if ( (*(_DWORD *)(&ClientThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v22 = ClientThread->Process;
    v20 = KeGetCurrentThread();
    --v20->SpecialApcDisable;
    v12 = (AutoBoost *)KeAbPreAcquire(
                         (__int64)&ClientThread[1].WaitBlockList,
                         0LL,
                         0LL,
                         (struct _KLOCK_ENTRIES *)ClientContext);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ClientThread[1].WaitBlockList, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (unsigned __int64 *)&ClientThread[1].WaitBlockList,
        0,
        v12,
        (struct _KLOCK_ENTRIES *)&ClientThread[1].WaitBlockList);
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
    if ( (*(_DWORD *)(&ClientThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v13 = (__int64 *)(*(_QWORD *)((char *)&ClientThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v13, 'cCeS');
      v8 = *((_DWORD *)&ClientThread[1].0 + 1) & 3;
      v14 = (*(_BYTE *)(&ClientThread[1].MiscFlags + 1) & 4) == 0;
      LOBYTE(v22) = BYTE2(v22[3].ActiveGroupsMask.Masks[1]);
      v15 = !v14;
      PspUnlockThreadSecurityShared((__int64)ClientThread, (__int64)v20);
      if ( v13 )
      {
        v16 = 2;
        goto LABEL_12;
      }
    }
    else
    {
      PspUnlockThreadSecurityShared((__int64)ClientThread, (__int64)v20);
    }
  }
  v13 = (__int64 *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
  LOBYTE(v22) = BYTE2(Process[3].ActiveGroupsMask.Masks[1]);
  v16 = 1;
  v15 = 0;
LABEL_12:
  SepReconcileTrustSidWithProcessProtection(v13[138], (unsigned __int8 *)&v22, v19, SourceSid);
  result = SepCreateClientSecurityEx(
             v13,
             (__int64)ClientSecurityQos,
             RemoteSession,
             v16,
             v15,
             v8,
             0,
             0LL,
             v19[0],
             (unsigned __int8 *)SourceSid[0],
             (__int64)ClientContext);
  v18 = result;
  if ( result < 0 || !ClientSecurityQos->ContextTrackingMode )
  {
    ObfDereferenceObjectWithTag(v13, 'cCeS');
    return v18;
  }
  return result;
}
