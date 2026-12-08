/*
 * XREFs of SeIsTokenAssignableToProcess
 * Callers:
 *     PspAllocateProcess
 *     PspAssignPrimaryToken
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlSidDominates
 *     RtlSidDominatesForTrust
 *     SepCopyTokenIntegrity
 *     SepIsChildTokenByPointer
 *     SepIsSiblingTokenByPointer
 */

int __fastcall SeIsTokenAssignableToProcess(unsigned __int64 a1, char *a2)
{
  char v2; // di
  char v5; // r14
  _KPROCESS *Process; // r13
  ULONG_PTR v7; // rbx
  struct _KTHREAD *CurrentThread; // rax
  char v9; // r15
  struct _KTHREAD *v10; // rax
  int v11; // ebx
  int v12; // r13d
  int result; // eax
  PSID v14; // [rsp+20h] [rbp-30h]
  PSID v15; // [rsp+28h] [rbp-28h]
  PSID Sid2[2]; // [rsp+30h] [rbp-20h] BYREF
  PSID Sid1[2]; // [rsp+40h] [rbp-10h] BYREF
  BOOLEAN Dominates; // [rsp+98h] [rbp+48h] BYREF
  char v19; // [rsp+A0h] [rbp+50h] BYREF
  char v20; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0;
  *a2 = 0;
  v19 = 0;
  v5 = 0;
  Dominates = 0;
  v20 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  *(_OWORD *)Sid2 = 0LL;
  *(_OWORD *)Sid1 = 0LL;
  v7 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  if ( !v7 )
  {
    return -1073741823;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = 1;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 48), 1u);
  SepCopyTokenIntegrity(v7, (_SID_AND_ATTRIBUTES *)Sid1);
  v15 = *(PSID *)(v7 + 1104);
  ExReleaseResourceLite(*(PERESOURCE *)(v7 + 48));
  KeLeaveCriticalRegion();
  ObFastDereferenceObject((signed __int64 *)&Process[1].ActiveProcessors, v7, 0x746C6644u);
  v10 = KeGetCurrentThread();
  --v10->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
  SepCopyTokenIntegrity(a1, (_SID_AND_ATTRIBUTES *)Sid2);
  v11 = *(_DWORD *)(a1 + 192);
  v12 = *(_DWORD *)(a1 + 196);
  v14 = *(PSID *)(a1 + 1104);
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
  KeLeaveCriticalRegion();
  if ( v11 == 2 && v12 < 2 )
  {
    return -1073741659;
  }
  result = RtlSidDominates(Sid1[0], Sid2[0], &Dominates);
  if ( result >= 0 )
  {
    if ( !Dominates )
    {
      goto LABEL_11;
    }
    Dominates = 0;
    result = RtlSidDominatesForTrust(v15, v14, &Dominates);
    if ( result < 0 )
    {
      return result;
    }
    if ( !Dominates )
    {
      goto LABEL_11;
    }
    result = SepIsChildTokenByPointer(a1, &v19);
    v2 = v19;
    if ( !v19 )
    {
      if ( result < 0 )
      {
        return result;
      }
      result = SepIsSiblingTokenByPointer(a1, &v20);
      v5 = v20;
    }
    if ( result >= 0 )
    {
LABEL_11:
      if ( !v2 && !v5 )
      {
        v9 = 0;
      }
      *a2 = v9;
    }
  }
  return result;
}
