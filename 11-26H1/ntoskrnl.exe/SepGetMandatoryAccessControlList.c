/*
 * XREFs of SepGetMandatoryAccessControlList
 * Callers:
 *     SeAdjustAntiTamperCreatorAccess
 *     SeAssignSecurityEx2
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoThreadToProcess
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SepConstructMandatoryAccessControlList
 */

__int64 __fastcall SepGetMandatoryAccessControlList(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        struct _KTHREAD *a2,
        _QWORD *a3,
        struct _KTHREAD **a4)
{
  struct _KTHREAD **v4; // rbx
  __int64 v6; // r14
  POBJECT_TYPE *v8; // rax
  struct _KTHREAD *v9; // r13
  ULONG_PTR v10; // rax
  ULONG_PTR v11; // rbp
  int v12; // edi
  PERESOURCE *PrimaryToken; // rbx
  PEPROCESS v14; // rax
  struct _KTHREAD *v15; // rdi
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  struct _KTHREAD *v21; // rax
  PERESOURCE v22; // r15
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  PVOID v26; // r14
  unsigned __int8 *v27; // rsi
  unsigned __int8 *Pool2; // rax
  __int64 v29; // rax
  PVOID v30; // r15
  __int64 v31; // rax
  __int64 v32; // rcx
  PVOID v33; // rsi
  signed __int32 v35[22]; // [rsp+0h] [rbp-58h] BYREF
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  __int64 v37; // [rsp+68h] [rbp+10h]
  struct _KTHREAD **v38; // [rsp+78h] [rbp+20h]

  v38 = a4;
  P = 0LL;
  v4 = a4;
  v6 = (unsigned __int8)(ObHeaderCookie ^ LOBYTE(a2[-1].Padding[2]) ^ ((unsigned __int16)((_WORD)a2 - 48) >> 8));
  *a3 = 0LL;
  *a4 = 0LL;
  a4[1] = 0LL;
  v8 = (POBJECT_TYPE *)ObTypeIndexTable[v6];
  v37 = v6;
  if ( v8 == PsProcessType )
  {
    v9 = a2;
    v10 = PsReferencePrimaryTokenWithTag((__int64)a2, 0x746C6644u);
    v11 = v10;
    if ( !v10 )
    {
      v12 = -1073741700;
      goto LABEL_42;
    }
LABEL_9:
    PrimaryToken = (PERESOURCE *)v10;
    goto LABEL_10;
  }
  PrimaryToken = (PERESOURCE *)a1->PrimaryToken;
  v11 = 0LL;
  v9 = 0LL;
  if ( v8 == PsThreadType )
  {
    v14 = IoThreadToProcess(a2);
    v15 = (struct _KTHREAD *)v14;
    if ( v14 )
    {
      v10 = PsReferencePrimaryTokenWithTag((__int64)v14, 0x746C6644u);
      v11 = v10;
      if ( !v10 )
      {
        v12 = -1073741700;
        goto LABEL_41;
      }
      v9 = v15;
      goto LABEL_9;
    }
  }
LABEL_10:
  v12 = 0;
  if ( PrimaryToken[147] )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
    v17 = PrimaryToken[183];
    if ( v17 )
    {
      v18 = *(_QWORD *)&v17->OwnerEntry.0;
      if ( v18 )
      {
        v19 = *(unsigned __int8 *)(v6 + v18);
        if ( (_BYTE)v19 != 0xFF && (unsigned __int8)v19 < *(_BYTE *)(v18 + 256) )
        {
          v20 = *(_QWORD *)(*(_QWORD *)(v18 + 264) + 8 * v19);
          if ( v20 )
          {
            *a3 = v20;
LABEL_17:
            ExReleaseResourceLite(PrimaryToken[6]);
            KeLeaveCriticalRegion();
            goto LABEL_41;
          }
        }
      }
    }
    ExReleaseResourceLite(PrimaryToken[6]);
    KeLeaveCriticalRegion();
    v21 = KeGetCurrentThread();
    --v21->KernelApcDisable;
    ExAcquireResourceExclusiveLite(PrimaryToken[6], 1u);
    _InterlockedOr(v35, 0);
    v22 = PrimaryToken[183];
    if ( !v22 )
    {
      _InterlockedOr(v35, 0);
      ExReleaseResourceLite(PrimaryToken[6]);
      KeLeaveCriticalRegion();
      v12 = -1073741823;
      goto LABEL_41;
    }
    v23 = *(_QWORD *)&v22->OwnerEntry.0;
    if ( v23 )
    {
      v24 = *(unsigned __int8 *)(v6 + v23);
      if ( (_BYTE)v24 != 0xFF && (unsigned __int8)v24 < *(_BYTE *)(v23 + 256) )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(v23 + 264) + 8 * v24);
        if ( v25 )
        {
          *a3 = v25;
          _InterlockedOr(v35, 0);
          goto LABEL_17;
        }
      }
    }
    v12 = SepConstructMandatoryAccessControlList((__int64)PrimaryToken, (__int64)a2, (ACL **)&P);
    if ( v12 < 0 )
    {
      v33 = P;
    }
    else
    {
      v26 = P;
      if ( !P )
      {
LABEL_27:
        _InterlockedOr(v35, 0);
        goto LABEL_17;
      }
      v27 = *(unsigned __int8 **)&v22->OwnerEntry.0;
      if ( !v27 )
      {
        Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x110uLL, 'MOeS');
        v27 = Pool2;
        if ( !Pool2 )
        {
LABEL_30:
          v12 = -1073741801;
          ExFreePoolWithTag(v26, 0);
          goto LABEL_27;
        }
        memset_0(Pool2, 255, 0x100uLL);
        v27[256] = 0;
        *((_QWORD *)v27 + 33) = 0LL;
        *(_QWORD *)&v22->OwnerEntry.0 = v27;
      }
      v29 = v27[256];
      if ( (_BYTE)v29 == 0xFF )
      {
        ExFreePoolWithTag(v26, 0);
        _InterlockedOr(v35, 0);
        ExReleaseResourceLite(PrimaryToken[6]);
        KeLeaveCriticalRegion();
        v12 = -1073741670;
        goto LABEL_41;
      }
      v30 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v29 + 8, 'MOeS');
      if ( !v30 )
      {
        goto LABEL_30;
      }
      if ( v27[256] )
      {
        memmove(v30, *((const void **)v27 + 33), 8LL * v27[256]);
        ExFreePoolWithTag(*((PVOID *)v27 + 33), 0);
      }
      v31 = v27[256];
      v32 = v37;
      *((_QWORD *)v27 + 33) = v30;
      *a3 = v26;
      *((_QWORD *)v30 + v31) = v26;
      v27[v32] = v31;
      v27[256] = v31 + 1;
      v33 = 0LL;
    }
    _InterlockedOr(v35, 0);
    ExReleaseResourceLite(PrimaryToken[6]);
    KeLeaveCriticalRegion();
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
    }
  }
LABEL_41:
  v4 = v38;
LABEL_42:
  if ( *a3 )
  {
    *v4 = v9;
    v4[1] = (struct _KTHREAD *)v11;
  }
  else if ( v11 )
  {
    ObFastDereferenceObject((signed __int64 *)&v9->AffinityPrimaryGroup, v11, 0x746C6644u);
  }
  return (unsigned int)v12;
}
