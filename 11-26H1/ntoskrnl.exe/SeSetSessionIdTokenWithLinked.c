/*
 * XREFs of SeSetSessionIdTokenWithLinked
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     SepDeReferenceLogonSessionDirect
 *     SepReferenceLogonSessionSilo
 *     SepReferenceTokenByHandle
 *     SeSetSessionIdToken
 */

__int64 __fastcall SeSetSessionIdTokenWithLinked(void *a1, ULONG a2, __int64 a3, int a4)
{
  _QWORD *v4; // rsi
  KPROCESSOR_MODE PreviousMode; // r8
  _QWORD *v7; // r14
  NTSTATUS v8; // eax
  PERESOURCE *v9; // rdi
  NTSTATUS v10; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v12; // eax
  PERESOURCE v13; // rdx
  void *v14; // r12
  void *v15; // r15
  int v16; // eax
  _QWORD *v18; // [rsp+40h] [rbp-20h] BYREF
  PVOID Object; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF
  POWNER_ENTRY OwnerTable; // [rsp+B0h] [rbp+50h] BYREF
  _QWORD *v22; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v7 = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  v8 = SepReferenceTokenByHandle(a1, 8u, PreviousMode, a4, &Object, &OwnerTable, &v20);
  v9 = (PERESOURCE *)Object;
  v10 = v8;
  if ( v8 >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(v9[6], 1u);
    if ( *((_BYTE *)v9 + 204) )
    {
      v10 = STATUS_TOKEN_ALREADY_IN_USE;
      goto LABEL_13;
    }
    v12 = SepReferenceLogonSessionSilo(&v9[27]->SystemResourcesList.Blink, (__int64)v9[27][1].Address, (__int64 *)&v18);
    v7 = v18;
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = v9[27];
      v14 = (void *)v18[7];
      OwnerTable = v13->OwnerTable;
      if ( OwnerTable )
      {
        v16 = SepReferenceLogonSessionSilo(&OwnerTable, (__int64)v13[1].Address, (__int64 *)&v22);
        v4 = v22;
        v10 = v16;
        if ( v16 < 0 )
        {
          goto LABEL_13;
        }
        v15 = (void *)v22[7];
      }
      else
      {
        v15 = 0LL;
      }
      if ( !v14 || (v10 = SeSetSessionIdToken(v14, a2), v10 >= 0) )
      {
        if ( v15 )
        {
          v10 = SeSetSessionIdToken(v15, a2);
        }
      }
    }
  }
LABEL_13:
  if ( v9 )
  {
    ExReleaseResourceLite(v9[6]);
    KeLeaveCriticalRegion();
    ObfDereferenceObjectWithTag(v9, 'trhS');
  }
  if ( v7 )
  {
    SepDeReferenceLogonSessionDirect(v7);
  }
  if ( v4 )
  {
    SepDeReferenceLogonSessionDirect(v4);
  }
  return (unsigned int)v10;
}
