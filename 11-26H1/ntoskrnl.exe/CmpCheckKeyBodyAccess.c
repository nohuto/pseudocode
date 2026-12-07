/*
 * XREFs of CmpCheckKeyBodyAccess
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpDoAccessCheckOnKCB
 * Callees:
 *     CmpAllocatePool
 *     CmpIsKeyDeletedForKeyBody
 *     CmpTransUowIsEqual
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     SeAccessCheck
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepConcatenatePrivileges
 */

__int64 __fastcall CmpCheckKeyBodyAccess(
        __int64 Object,
        __int64 a2,
        struct _ACCESS_STATE *a3,
        KPROCESSOR_MODE a4,
        NTSTATUS *a5)
{
  _QWORD *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rsi
  struct _PRIVILEGE_SET *Pool; // r12
  int v11; // ebx
  __int16 v12; // bx
  __int64 v13; // rsi
  __int64 v14; // rdx
  _DWORD *v15; // rbx
  struct _KTHREAD *CurrentThread; // rax
  void *v17; // rbx
  struct _KTHREAD *v18; // rax
  ACCESS_MASK RemainingDesiredAccess; // r9d
  BOOLEAN v20; // al
  PPRIVILEGE_SET v21; // r13
  BOOLEAN v22; // si
  ULONG PrivilegeCount; // edx
  _DWORD *v24; // rbx
  int v25; // r8d
  ACCESS_MASK v26; // eax
  PERESOURCE *ClientToken; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // ecx
  PVOID *v34; // rbx
  _DWORD *v35; // rdx
  unsigned int v36; // eax
  unsigned int *p_PrivilegeCount; // r8
  _DWORD *v38; // r13
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rsi
  PVOID *v42; // rax
  PVOID *v43; // rsi
  _DWORD *v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rdx
  NTSTATUS AccessStatus; // [rsp+58h] [rbp-31h] BYREF
  PVOID *AuxData; // [rsp+60h] [rbp-29h]
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-21h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+70h] [rbp-19h] BYREF
  __int128 v51; // [rsp+78h] [rbp-11h]
  __int128 v52; // [rsp+88h] [rbp-1h]
  _DWORD *Pool2; // [rsp+98h] [rbp+Fh]
  void *v54; // [rsp+A0h] [rbp+17h]

  v7 = (_QWORD *)Object;
  v8 = 0LL;
  v51 = 0LL;
  GrantedAccess = 0;
  Privileges = 0LL;
  AccessStatus = 0;
  WORD1(v51) = -1;
  v52 = 0LL;
  if ( CmpIsKeyDeletedForKeyBody(Object, a2) )
  {
    Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v52 + 1);
    v22 = 0;
    AccessStatus = STATUS_KEY_DELETED;
    goto LABEL_33;
  }
  v9 = v7[1];
  Pool = 0LL;
  v11 = *(__int16 *)(v9 + 66);
  if ( v11 >= 2 )
  {
    Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v11 - 1), 0x35364D43u);
    if ( !Pool )
    {
      Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v52 + 1);
      v22 = 0;
      AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_33;
    }
  }
  LOWORD(v51) = v11;
  *((_QWORD *)&v52 + 1) = Pool;
  v12 = *(_WORD *)(v9 + 66);
  WORD1(v51) = v12;
  if ( v12 )
  {
    v30 = *(_QWORD *)(v9 + 192);
    if ( v30 )
    {
      do
      {
        v31 = *(_QWORD *)(v30 + 16);
        if ( v12 >= 2 )
        {
          *((_QWORD *)Pool + v12 - 2) = v31;
        }
        else
        {
          *((_QWORD *)&v51 + v12 + 1) = v31;
          Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v52 + 1);
        }
        v30 = *(_QWORD *)(v30 + 24);
        --v12;
      }
      while ( v30 );
      v12 = WORD1(v51);
    }
  }
  else
  {
    *((_QWORD *)&v51 + 1) = v9;
  }
  AccessStatus = 0;
  if ( v12 >= 0 )
  {
    while ( 1 )
    {
      if ( (unsigned __int16)v12 >= 2u )
      {
        v13 = *((_QWORD *)Pool + (unsigned __int16)v12 - 2);
      }
      else
      {
        v13 = *((_QWORD *)&v51 + (unsigned __int16)v12 + 1);
      }
      if ( *(_WORD *)(v13 + 66) && *(_BYTE *)(v13 + 65) == 1 )
      {
LABEL_15:
        v7 = (_QWORD *)Object;
        break;
      }
      if ( *(_DWORD *)(v13 + 40) != -1 )
      {
        v14 = *(_QWORD *)(v13 + 240);
        if ( v14 )
        {
          if ( !a2 )
          {
            goto LABEL_14;
          }
          if ( a2 != v14 )
          {
            v29 = *(_QWORD *)(a2 + 56);
            if ( v29 && (v40 = *(_QWORD *)(v14 + 56)) != 0 )
            {
              if ( v29 != v40 )
              {
                goto LABEL_14;
              }
            }
            else if ( !CmpTransUowIsEqual((const void *)(a2 + 88), (const void *)(v14 + 88)) )
            {
              goto LABEL_14;
            }
          }
        }
        v8 = v13;
        if ( *(_WORD *)(v13 + 66) && *(_BYTE *)(v13 + 65) )
        {
          goto LABEL_15;
        }
      }
LABEL_14:
      if ( --v12 < 0 )
      {
        goto LABEL_15;
      }
    }
  }
  v15 = *(_DWORD **)(v8 + 88);
  if ( a2 )
  {
    v41 = *(_QWORD *)(v8 + 216);
    if ( v8 + 208 == v41 )
    {
      v42 = *(PVOID **)(v8 + 216);
      v43 = 0LL;
    }
    else
    {
      v42 = *(PVOID **)(v41 + 8);
      v43 = (PVOID *)(v41 - 32);
    }
LABEL_75:
    AuxData = v42;
    while ( v43 )
    {
      v44 = v43[7];
      if ( v44 )
      {
        if ( v44 == (_DWORD *)a2 )
        {
          goto LABEL_79;
        }
        v45 = *((_QWORD *)v44 + 7);
        if ( !v45 || (v46 = *(_QWORD *)(a2 + 56)) == 0 )
        {
          if ( CmpTransUowIsEqual(v44 + 22, (const void *)(a2 + 88)) )
          {
LABEL_79:
            if ( *((_DWORD *)v43 + 17) == 9 )
            {
              v15 = v43[11];
              break;
            }
          }
          v42 = AuxData;
          goto LABEL_81;
        }
        if ( v45 == v46 )
        {
          goto LABEL_79;
        }
      }
LABEL_81:
      if ( !v42 )
      {
        v42 = *(PVOID **)(v8 + 216);
        AuxData = v42;
      }
      if ( (PVOID *)(v8 + 208) != v42 )
      {
        v43 = v42 - 4;
        v42 = (PVOID *)v42[1];
        goto LABEL_75;
      }
      v43 = 0LL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v17 = v15 + 8;
  v54 = v17;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)a3->SubjectSecurityContext.PrimaryToken + 6), 1u);
  if ( a3->SubjectSecurityContext.ClientToken )
  {
    v18 = KeGetCurrentThread();
    --v18->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)a3->SubjectSecurityContext.ClientToken + 6), 1u);
  }
  RemainingDesiredAccess = a3->RemainingDesiredAccess;
  GrantedAccess = 0;
  Privileges = 0LL;
  v20 = SeAccessCheck(
          v17,
          &a3->SubjectSecurityContext,
          1u,
          RemainingDesiredAccess,
          a3->PreviouslyGrantedAccess,
          &Privileges,
          (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
          a4,
          &GrantedAccess,
          &AccessStatus);
  v21 = Privileges;
  v22 = v20;
  if ( Privileges )
  {
    PrivilegeCount = Privileges->PrivilegeCount;
    AuxData = (PVOID *)a3->AuxData;
    v24 = *AuxData;
    v25 = *(_DWORD *)*AuxData;
    if ( v25 + PrivilegeCount > 3 )
    {
      v32 = 8;
      if ( PrivilegeCount )
      {
        v33 = 12 * PrivilegeCount + 8;
        v32 = 8;
      }
      else
      {
        v33 = 8;
      }
      if ( v24 )
      {
        if ( v25 )
        {
          v32 = 12 * v25 + 8;
        }
      }
      else
      {
        v32 = 0;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v33 + v32), 'rPeS');
      if ( Pool2 )
      {
        v34 = AuxData;
        v35 = *AuxData;
        if ( *AuxData )
        {
          if ( *v35 )
          {
            v36 = 12 * *v35 + 8;
          }
          else
          {
            v36 = 8;
          }
        }
        else
        {
          v36 = 0;
        }
        memmove(Pool2, v35, v36);
        p_PrivilegeCount = &v21->PrivilegeCount;
        v38 = Pool2;
        SepConcatenatePrivileges(Pool2, v39, p_PrivilegeCount);
        if ( a3->PrivilegesAllocated )
        {
          ExFreePoolWithTag(*v34, 0);
        }
        *v34 = v38;
        a3->PrivilegesAllocated = 1;
      }
    }
    else
    {
      if ( v24 )
      {
        if ( v25 )
        {
          LODWORD(AuxData) = 12 * v25 + 8;
        }
        else
        {
          LODWORD(AuxData) = 8;
        }
      }
      else
      {
        LODWORD(AuxData) = 0;
      }
      memmove((char *)v24 + (unsigned int)AuxData, Privileges->Privilege, 12 * PrivilegeCount);
      *v24 += v21->PrivilegeCount;
    }
    CmSiFreeMemory(Privileges);
    v17 = v54;
  }
  if ( v22 )
  {
    v26 = GrantedAccess;
    a3->PreviouslyGrantedAccess |= GrantedAccess;
    a3->RemainingDesiredAccess &= ~(v26 | 0x2000000);
  }
  *((_WORD *)v7 + 24) |= 2u;
  if ( a2 )
  {
    SeOpenObjectAuditAlarmWithTransaction(
      (PUNICODE_STRING)CmKeyObjectType + 1,
      v7,
      0LL,
      v17,
      a3,
      0,
      v22,
      a4,
      (GUID *)(a2 + 88),
      &a3->GenerateOnClose);
  }
  else if ( a4 )
  {
    SeOpenObjectAuditAlarmWithTransaction(
      (PUNICODE_STRING)CmKeyObjectType + 1,
      v7,
      0LL,
      v17,
      a3,
      0,
      v22,
      a4,
      0LL,
      &a3->GenerateOnClose);
  }
  *((_WORD *)v7 + 24) &= ~2u;
  ExReleaseResourceLite(*((PERESOURCE *)a3->SubjectSecurityContext.PrimaryToken + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  ClientToken = (PERESOURCE *)a3->SubjectSecurityContext.ClientToken;
  if ( ClientToken )
  {
    ExReleaseResourceLite(ClientToken[6]);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
LABEL_33:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  *a5 = AccessStatus;
  return v22;
}
