/*
 * XREFs of NdisGetSessionCompartmentId
 * Callers:
 *     ?ndisNsiGetAllSessionInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     NdisGetJobObjectCompartmentId
 *     NdisGetProcessObjectCompartmentId
 *     NdisSetSessionCompartmentId
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisGetSessionCompartmentId(unsigned int a1)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  _KTHREAD *CurrentThread; // rsi
  PACCESS_TOKEN v4; // rax
  void *v5; // rbp
  unsigned int CurrentProcessSessionId; // eax
  NTSTATUS v8; // ebx
  KIRQL v9; // al
  BOOLEAN EffectiveOnly; // [rsp+50h] [rbp+8h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+58h] [rbp+10h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+60h] [rbp+18h] BYREF
  PVOID TokenInformation; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0;
  v2 = a1;
  if ( a1 == -1 )
  {
    CurrentThread = KeGetCurrentThread();
    CopyOnOpen = 0;
    EffectiveOnly = 0;
    ImpersonationLevel = SecurityAnonymous;
    TokenInformation = 0LL;
    if ( KeGetCurrentIrql() >= 2u )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    }
    else
    {
      v4 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
      v5 = v4;
      if ( v4 )
      {
        v8 = SeQueryInformationToken(v4, TokenSessionId, &TokenInformation);
        PsDereferenceImpersonationToken(v5);
        if ( v8 >= 0 )
        {
          v2 = (unsigned int)TokenInformation;
          goto LABEL_6;
        }
      }
      CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
    }
    v2 = CurrentProcessSessionId;
  }
LABEL_6:
  if ( v2 >= dword_140124878 )
  {
    return 1LL;
  }
  v9 = KeAcquireSpinLockRaiseToDpc(&qword_140124928);
  if ( v2 < dword_140124878 )
  {
    v1 = *((_DWORD *)qword_1401249B0 + 6 * v2);
  }
  KeReleaseSpinLock(&qword_140124928, v9);
  if ( !v1 )
  {
    return 1;
  }
  return v1;
}
