/*
 * XREFs of CmpCheckOpenAccessOnKeyBody
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     __security_check_cookie
 *     CmpAllocatePool
 *     CmpCheckAdminAccess
 *     CmpCheckKeyBodyAccess
 *     CmpCheckKeyOwnerForPca
 *     CmpDoesProcessBelongToServiceSession
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsSystemEntity
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransUowIsEqual
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     PsGetCurrentThreadProcess
 *     RtlEqualSid
 *     SeAccessCheck
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAdjustAccessStateForConstraints
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepConcatenatePrivileges
 *     SepFilterPrivilegeAudits
 *     SepPrivilegeCheck
 *     SeSinglePrivilegeCheckEx
 */

char __fastcall CmpCheckOpenAccessOnKeyBody(
        _WORD *a1,
        __int64 a2,
        _DWORD *a3,
        struct _ACCESS_STATE *a4,
        char AccessMode,
        char a6,
        GUID *a7,
        bool *a8,
        _DWORD *a9)
{
  unsigned __int16 v9; // di
  GUID *v10; // r12
  __int64 v11; // rsi
  PACCESS_STATE v12; // r13
  _WORD *v13; // r14
  __int64 v14; // rbx
  GUID *v15; // rdx
  __int64 v16; // r14
  PACCESS_STATE v17; // r14
  PVOID v18; // rsi
  ACCESS_MASK OriginalDesiredAccess; // edx
  __int64 v20; // rdi
  struct _PRIVILEGE_SET *v21; // rdx
  int v22; // ebx
  ACCESS_MASK v23; // ecx
  __int64 v24; // rsi
  struct _PRIVILEGE_SET *v25; // r8
  int v26; // ebx
  __int16 v27; // di
  PPRIVILEGE_SET v28; // rax
  PPRIVILEGE_SET v29; // rbx
  GUID *v30; // rdx
  bool v31; // zf
  LUID Luid; // rbx
  __int64 v33; // rdi
  LUID_AND_ATTRIBUTES *Privilege; // r14
  __int64 v35; // rsi
  __int64 v36; // rdi
  GUID *v37; // rcx
  char result; // al
  bool v39; // dl
  struct _KTHREAD *CurrentThread; // rax
  SECURITY_SUBJECT_CONTEXT *v41; // r12
  struct _PRIVILEGE_SET *v42; // rbx
  struct _KTHREAD *v43; // rax
  KPROCESSOR_MODE v44; // di
  ACCESS_MASK RemainingDesiredAccess; // r9d
  BOOLEAN v46; // al
  PPRIVILEGE_SET v47; // rsi
  BOOLEAN v48; // r13
  PVOID *AuxData; // r14
  ULONG PrivilegeCount; // r8d
  _DWORD *v51; // rbx
  int v52; // edx
  unsigned int v53; // edi
  ACCESS_MASK v54; // eax
  GUID *v55; // rdx
  struct _PRIVILEGE_SET *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdi
  __int64 v60; // rbx
  __int64 v61; // rdi
  GUID *v62; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rdi
  char v64; // al
  __int64 ClientToken; // rcx
  char v66; // r13
  PACCESS_STATE v67; // rax
  ACCESS_MASK v68; // ebx
  __int64 v69; // rsi
  _QWORD **PrimaryToken; // rax
  void *v71; // r12
  ACCESS_MASK v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rax
  struct _PRIVILEGE_SET *v75; // rcx
  int started; // eax
  __int16 v77; // r8
  PPRIVILEGE_SET v78; // r9
  __int16 i; // cx
  PPRIVILEGE_SET v80; // rax
  __int64 v81; // rbx
  int v82; // eax
  _KPROCESS *CurrentThreadProcess; // rax
  __int64 v84; // rax
  unsigned int v85; // edi
  int v86; // ecx
  int v87; // eax
  _DWORD *Pool2; // rbx
  _DWORD *v89; // rdx
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rax
  ACCESS_MASK PreviouslyGrantedAccess; // [rsp+20h] [rbp-C1h]
  BOOLEAN v97[4]; // [rsp+54h] [rbp-8Dh] BYREF
  NTSTATUS AccessStatus; // [rsp+58h] [rbp-89h] BYREF
  PACCESS_STATE AccessState; // [rsp+60h] [rbp-81h]
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-79h] BYREF
  _DWORD *v101; // [rsp+70h] [rbp-71h]
  __int64 v102; // [rsp+78h] [rbp-69h]
  PPRIVILEGE_SET j; // [rsp+80h] [rbp-61h]
  PPRIVILEGE_SET v104; // [rsp+88h] [rbp-59h] BYREF
  PPRIVILEGE_SET Pool; // [rsp+90h] [rbp-51h]
  GUID *TransactionId; // [rsp+98h] [rbp-49h]
  PVOID Object; // [rsp+A0h] [rbp-41h]
  _DWORD *v108; // [rsp+A8h] [rbp-39h]
  bool *v109; // [rsp+B0h] [rbp-31h]
  __int128 v110; // [rsp+B8h] [rbp-29h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+C8h] [rbp-19h]

  v9 = *(_WORD *)(a2 + 2);
  v10 = a7;
  v11 = 0LL;
  Object = a1;
  v12 = a4;
  v109 = a8;
  v13 = a1 + 2;
  v101 = a9;
  AccessState = a4;
  v108 = a3;
  v102 = a2;
  TransactionId = a7;
  if ( (v9 & 0x8000u) == 0 )
  {
    while ( 1 )
    {
      if ( v9 >= 2u )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * v9 - 16);
      }
      else
      {
        v14 = *(_QWORD *)(a2 + 8LL * v9 + 8);
      }
      if ( *(_WORD *)(v14 + 66) && *(_BYTE *)(v14 + 65) == 1 )
      {
        goto LABEL_12;
      }
      if ( *(_DWORD *)(v14 + 40) != -1 )
      {
        break;
      }
LABEL_11:
      if ( (--v9 & 0x8000u) != 0 )
      {
        goto LABEL_12;
      }
    }
    v15 = *(GUID **)(v14 + 240);
    if ( !v15 )
    {
      goto LABEL_8;
    }
    if ( a7 )
    {
      if ( a7 == v15 )
      {
        goto LABEL_8;
      }
      v57 = *(_QWORD *)a7[3].Data4;
      if ( v57 )
      {
        v92 = *(_QWORD *)v15[3].Data4;
        if ( v92 )
        {
          if ( v57 != v92 )
          {
            goto LABEL_10;
          }
LABEL_8:
          v11 = v14;
          if ( *(_WORD *)(v14 + 66) && *(_BYTE *)(v14 + 65) )
          {
            goto LABEL_12;
          }
          goto LABEL_10;
        }
      }
      if ( CmpTransUowIsEqual(a7[5].Data4, v15[5].Data4) )
      {
        goto LABEL_8;
      }
    }
LABEL_10:
    a2 = v102;
    goto LABEL_11;
  }
LABEL_12:
  if ( v13 )
  {
    *v13 = *(_WORD *)(v11 + 66);
  }
  v16 = *(_QWORD *)(v11 + 88);
  if ( a7 )
  {
    v59 = *(_QWORD *)(v11 + 216);
    if ( v11 + 208 == v59 )
    {
      v60 = *(_QWORD *)(v11 + 216);
      v61 = 0LL;
    }
    else
    {
      v60 = *(_QWORD *)(v59 + 8);
      v61 = v59 - 32;
    }
    while ( v61 )
    {
      v62 = *(GUID **)(v61 + 56);
      if ( v62 )
      {
        if ( v62 != a7 )
        {
          v84 = *(_QWORD *)v62[3].Data4;
          if ( v84 && (v91 = *(_QWORD *)a7[3].Data4) != 0 )
          {
            if ( v84 != v91 )
            {
              goto LABEL_94;
            }
          }
          else if ( !CmpTransUowIsEqual(v62[5].Data4, a7[5].Data4) )
          {
            goto LABEL_94;
          }
        }
        if ( *(_DWORD *)(v61 + 68) == 9 )
        {
          v16 = *(_QWORD *)(v61 + 88);
          break;
        }
      }
LABEL_94:
      if ( !v60 )
      {
        v60 = *(_QWORD *)(v11 + 216);
      }
      if ( v11 + 208 == v60 )
      {
        v61 = 0LL;
      }
      else
      {
        v61 = v60 - 32;
        v60 = *(_QWORD *)(v60 + 8);
      }
    }
  }
  if ( !a6 )
  {
    v17 = AccessState;
    goto LABEL_17;
  }
  LODWORD(v110) = 1;
  v12->PreviouslyGrantedAccess = 0;
  p_SubjectSecurityContext = &v12->SubjectSecurityContext;
  *((LUID *)&v110 + 1) = SeBackupPrivilege;
  v64 = AccessMode;
  DWORD1(v110) = 1;
  LODWORD(Privileges[0]) = 0;
  if ( AccessMode )
  {
    ClientToken = (__int64)p_SubjectSecurityContext->ClientToken;
    if ( p_SubjectSecurityContext->ClientToken )
    {
      if ( v12->SubjectSecurityContext.ImpersonationLevel < SecurityImpersonation )
      {
        v67 = AccessState;
        v66 = 0;
        v68 = 0;
LABEL_107:
        v69 = (__int64)p_SubjectSecurityContext->ClientToken;
        if ( p_SubjectSecurityContext->ClientToken )
        {
          PrimaryToken = (_QWORD **)p_SubjectSecurityContext->ClientToken;
        }
        else
        {
          PrimaryToken = (_QWORD **)v67->SubjectSecurityContext.PrimaryToken;
        }
        v71 = (void *)*PrimaryToken[19];
        if ( !RtlEqualSid(SeLocalSystemSid, v71) )
        {
          if ( (v104 = (PPRIVILEGE_SET)SeExports, !RtlEqualSid(SeExports->SeNetworkServiceSid, v71))
            && !RtlEqualSid(*(PSID *)&v104[19].Control, v71)
            || SepFilterPrivilegeAudits(1, (unsigned int *)&v110) )
          {
            SepAdtPrivilegedServiceAuditAlarm(
              p_SubjectSecurityContext,
              &SeSubsystemName,
              0LL,
              v69,
              (__int64)AccessState->SubjectSecurityContext.PrimaryToken,
              (unsigned int *)&v110,
              v66);
            v68 = AccessState->PreviouslyGrantedAccess;
          }
        }
        v64 = AccessMode;
        v31 = v66 == 0;
        v12 = AccessState;
        if ( v31 )
        {
          goto LABEL_112;
        }
        goto LABEL_111;
      }
    }
    else
    {
      ClientToken = (__int64)v12->SubjectSecurityContext.PrimaryToken;
    }
    v66 = SepPrivilegeCheck(ClientToken, (__int64)&v110 + 8, 1u, 1, AccessMode);
    v67 = AccessState;
    v68 = AccessState->PreviouslyGrantedAccess;
    goto LABEL_107;
  }
  v68 = 0;
LABEL_111:
  v12->Flags |= 2u;
  v12->PreviouslyGrantedAccess = v68 | 0x1020019;
LABEL_112:
  if ( (unsigned __int8)SeSinglePrivilegeCheckEx(*(_QWORD *)&SeRestorePrivilege, (__int64)p_SubjectSecurityContext, v64) )
  {
    v12->Flags |= 4u;
    v12->PreviouslyGrantedAccess |= 0x10F0006u;
  }
  v72 = v12->PreviouslyGrantedAccess;
  v12->OriginalDesiredAccess = v72;
  if ( !v72 )
  {
    goto LABEL_125;
  }
  v73 = v16 + 32;
  v17 = AccessState;
  SepAdjustAccessStateForConstraints((__int64)CmKeyObjectType, v73, 1, (__int64)AccessState);
  v10 = TransactionId;
  AccessState->RemainingDesiredAccess = AccessState->OriginalDesiredAccess & ~AccessState->PreviouslyGrantedAccess;
LABEL_17:
  v18 = Object;
  OriginalDesiredAccess = v17->OriginalDesiredAccess;
  v110 = 0LL;
  WORD1(v110) = -1;
  v20 = *((_QWORD *)Object + 1);
  *(_OWORD *)Privileges = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v20 + 32) + 160LL) & 0x100000) == 0 )
  {
    v21 = Privileges[1];
    v22 = 0;
    goto LABEL_19;
  }
  if ( (OriginalDesiredAccess & 0xD0026) == 0 )
  {
    v21 = Privileges[1];
    v22 = 0;
    goto LABEL_19;
  }
  if ( (OriginalDesiredAccess & 0xD0002) != 0
    || (*(_DWORD *)(*(_QWORD *)(v20 + 32) + 4120LL) & 0x2000) == 0
    || *(_BYTE *)(v20 + 65) )
  {
    v21 = Privileges[1];
LABEL_165:
    v22 = -1073741790;
    goto LABEL_19;
  }
  started = CmpStartKcbStackForTopLayerKcb((__int64)&v110, v20);
  v21 = Privileges[1];
  v22 = started;
  if ( started >= 0 )
  {
    v77 = *(_WORD *)(v20 + 66);
LABEL_137:
    if ( --v77 >= 0 )
    {
      if ( v77 >= 2 )
      {
        v78 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + v77 - 2);
      }
      else
      {
        v78 = Privileges[v77 - 1];
      }
      WORD1(v110) = v77;
      for ( i = v77; i >= 0; --i )
      {
        v80 = i >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + i - 2) : Privileges[i - 1];
        if ( HIWORD(v80[3].Control) && BYTE1(v80[3].Control) == 1 )
        {
          break;
        }
        if ( v80[2].PrivilegeCount != -1 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)&v78[1].Privilege[0].Luid.HighPart + 160LL) & 0x100000) == 0 )
          {
            v22 = 0;
            goto LABEL_19;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v20 + 32) + 4120LL) & 0x2000) == 0 )
          {
            goto LABEL_165;
          }
          if ( *(_BYTE *)(v20 + 65) )
          {
            v22 = -1073741790;
            goto LABEL_19;
          }
          goto LABEL_137;
        }
      }
      goto LABEL_165;
    }
  }
LABEL_19:
  if ( v21 )
  {
    CmSiFreeMemory(v21);
  }
  if ( v22 < 0 )
  {
    goto LABEL_125;
  }
  v23 = v17->OriginalDesiredAccess;
  if ( (v23 & v108[24]) != v23 )
  {
    goto LABEL_125;
  }
  if ( (!a6 || v17->RemainingDesiredAccess) && (v23 || (*v108 & 0x1000) == 0) )
  {
    GrantedAccess = 0;
    v104 = 0LL;
    v110 = 0LL;
    WORD1(v110) = -1;
    AccessStatus = 0;
    *(_OWORD *)Privileges = 0LL;
    if ( CmpIsKeyDeletedForKeyBody((__int64)Object, (__int64)v10) )
    {
      v56 = Privileges[1];
      v48 = 0;
      v44 = AccessMode;
      AccessStatus = STATUS_KEY_DELETED;
      goto LABEL_72;
    }
    v24 = *((_QWORD *)Object + 1);
    v25 = 0LL;
    Pool = 0LL;
    v26 = *(__int16 *)(v24 + 66);
    if ( v26 >= 2 )
    {
      Pool = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v26 - 1), 0x35364D43u);
      v25 = Pool;
      if ( !Pool )
      {
        v56 = Privileges[1];
        v48 = 0;
        v44 = AccessMode;
        v18 = Object;
        AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_72;
      }
    }
    LOWORD(v110) = v26;
    Privileges[1] = v25;
    v27 = *(_WORD *)(v24 + 66);
    WORD1(v110) = v27;
    if ( v27 )
    {
      v74 = *(_QWORD *)(v24 + 192);
      if ( v74 )
      {
        do
        {
          v75 = *(struct _PRIVILEGE_SET **)(v74 + 16);
          if ( v27 >= 2 )
          {
            *((_QWORD *)v25 + v27 - 2) = v75;
          }
          else
          {
            Privileges[v27 - 1] = v75;
            v25 = Privileges[1];
          }
          v74 = *(_QWORD *)(v74 + 24);
          --v27;
        }
        while ( v74 );
        v27 = WORD1(v110);
        Pool = v25;
      }
    }
    else
    {
      *((_QWORD *)&v110 + 1) = v24;
    }
    AccessStatus = 0;
    v28 = 0LL;
    for ( j = 0LL; v27 >= 0; v25 = Pool )
    {
      if ( (unsigned __int16)v27 >= 2u )
      {
        v29 = (PPRIVILEGE_SET)*((_QWORD *)v25 + (unsigned __int16)v27 - 2);
      }
      else
      {
        v29 = Privileges[(unsigned __int16)v27 - 1];
      }
      if ( HIWORD(v29[3].Control) && BYTE1(v29[3].Control) == 1 )
      {
        break;
      }
      if ( v29[2].PrivilegeCount != -1 )
      {
        v30 = *(GUID **)&v29[12].PrivilegeCount;
        if ( v30 )
        {
          if ( !v10 )
          {
            goto LABEL_38;
          }
          if ( v10 != v30 )
          {
            v58 = *(_QWORD *)v10[3].Data4;
            if ( v58 && (v93 = *(_QWORD *)v30[3].Data4) != 0 )
            {
              if ( v58 != v93 )
              {
LABEL_207:
                v28 = j;
                goto LABEL_38;
              }
            }
            else if ( !CmpTransUowIsEqual(v10[5].Data4, v30[5].Data4) )
            {
              goto LABEL_207;
            }
          }
        }
        v31 = HIWORD(v29[3].Control) == 0;
        v28 = v29;
        j = v29;
        if ( !v31 && BYTE1(v29[3].Control) )
        {
          break;
        }
      }
LABEL_38:
      --v27;
    }
    Luid = v28[4].Privilege[0].Luid;
    if ( !v10 )
    {
      goto LABEL_54;
    }
    v33 = *(_QWORD *)&v28[10].Privilege[0].Attributes;
    Privilege = v28[10].Privilege;
    if ( v28[10].Privilege == (LUID_AND_ATTRIBUTES *)v33 )
    {
      v35 = *(_QWORD *)&v28[10].Privilege[0].Attributes;
      v36 = 0LL;
    }
    else
    {
      v35 = *(_QWORD *)(v33 + 8);
      v36 = v33 - 32;
    }
    while ( 1 )
    {
      if ( !v36 )
      {
LABEL_53:
        v17 = AccessState;
LABEL_54:
        CurrentThread = KeGetCurrentThread();
        v41 = &v17->SubjectSecurityContext;
        v42 = (struct _PRIVILEGE_SET *)(*(_QWORD *)&Luid + 32LL);
        j = v42;
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)v17->SubjectSecurityContext.PrimaryToken + 6), 1u);
        if ( v17->SubjectSecurityContext.ClientToken )
        {
          v43 = KeGetCurrentThread();
          --v43->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)v41->ClientToken + 6), 1u);
        }
        v44 = AccessMode;
        RemainingDesiredAccess = v17->RemainingDesiredAccess;
        GrantedAccess = 0;
        PreviouslyGrantedAccess = v17->PreviouslyGrantedAccess;
        v104 = 0LL;
        v46 = SeAccessCheck(
                v42,
                &v17->SubjectSecurityContext,
                1u,
                RemainingDesiredAccess,
                PreviouslyGrantedAccess,
                &v104,
                (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
                AccessMode,
                &GrantedAccess,
                &AccessStatus);
        v47 = v104;
        v48 = v46;
        if ( v104 )
        {
          AuxData = (PVOID *)v17->AuxData;
          PrivilegeCount = v104->PrivilegeCount;
          v51 = *AuxData;
          v52 = *(_DWORD *)*AuxData;
          if ( v52 + v104->PrivilegeCount <= 3 )
          {
            if ( v51 )
            {
              if ( v52 )
              {
                v53 = 12 * v52 + 8;
              }
              else
              {
                v53 = 8;
              }
            }
            else
            {
              v53 = 0;
            }
            memmove((char *)v51 + v53, v104->Privilege, 12 * PrivilegeCount);
            *v51 += v47->PrivilegeCount;
            goto LABEL_62;
          }
          v85 = 8;
          if ( PrivilegeCount )
          {
            v86 = 12 * PrivilegeCount + 8;
          }
          else
          {
            v86 = 8;
          }
          if ( v51 )
          {
            if ( v52 )
            {
              v87 = 12 * v52 + 8;
            }
            else
            {
              v87 = 8;
            }
          }
          else
          {
            v87 = 0;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v86 + v87), 'rPeS');
          if ( Pool2 )
          {
            v89 = *AuxData;
            if ( *AuxData )
            {
              if ( *v89 )
              {
                v85 = 12 * *v89 + 8;
              }
            }
            else
            {
              v85 = 0;
            }
            memmove(Pool2, v89, v85);
            SepConcatenatePrivileges(Pool2, v90, &v47->PrivilegeCount);
            if ( AccessState->PrivilegesAllocated )
            {
              ExFreePoolWithTag(*AuxData, 0);
            }
            *AuxData = Pool2;
            v17 = AccessState;
            AccessState->PrivilegesAllocated = 1;
          }
          else
          {
LABEL_62:
            v17 = AccessState;
          }
          CmSiFreeMemory(v104);
          v42 = j;
          v44 = AccessMode;
        }
        if ( v48 )
        {
          v54 = GrantedAccess;
          v17->PreviouslyGrantedAccess |= GrantedAccess;
          v17->RemainingDesiredAccess &= ~(v54 | 0x2000000);
        }
        v18 = Object;
        v55 = TransactionId;
        *((_WORD *)Object + 24) |= 2u;
        if ( v55 )
        {
          SeOpenObjectAuditAlarmWithTransaction(
            (PUNICODE_STRING)CmKeyObjectType + 1,
            v18,
            0LL,
            v42,
            v17,
            0,
            v48,
            v44,
            (GUID *)((char *)v55 + 88),
            &v17->GenerateOnClose);
        }
        else if ( v44 )
        {
          SeOpenObjectAuditAlarmWithTransaction(
            (PUNICODE_STRING)CmKeyObjectType + 1,
            v18,
            0LL,
            v42,
            v17,
            0,
            v48,
            v44,
            0LL,
            &v17->GenerateOnClose);
        }
        *((_WORD *)v18 + 24) &= ~2u;
        ExReleaseResourceLite(*((PERESOURCE *)v17->SubjectSecurityContext.PrimaryToken + 6));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        if ( v41->ClientToken )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v41->ClientToken + 6));
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
        v56 = Pool;
        v10 = TransactionId;
LABEL_72:
        if ( v56 )
        {
          CmSiFreeMemory(v56);
        }
        if ( v48 )
        {
LABEL_75:
          result = 1;
          v39 = 0;
          *v101 = 0;
          goto LABEL_76;
        }
        if ( !a6 )
        {
          v81 = *((_QWORD *)v18 + 1);
          v97[0] = 0;
          if ( *(_WORD *)(v81 + 66)
            || (v108[6] & 0x10) != 0
            || (*(_DWORD *)(v81 + 184) & 0x40) != 0
            || (*(_DWORD *)(*(_QWORD *)(v81 + 32) + 4120LL) & 0x10) == 0
            || CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, 0LL, v108 + 4)
            || (GrantedAccess = CmpCheckAdminAccess(
                                  v17->RemainingDesiredAccess,
                                  (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v81 + 88) + 32LL),
                                  (__int64)&v17->SubjectSecurityContext,
                                  v97),
                (GrantedAccess & 0x80000000) != 0) )
          {
            v82 = AccessStatus;
            goto LABEL_159;
          }
          if ( v97[0] )
          {
            v17->RemainingDesiredAccess = 0x2000000;
            v17->OriginalDesiredAccess = 0x2000000;
            if ( (unsigned __int8)CmpCheckKeyBodyAccess(
                                    (__int64)v18,
                                    (__int64)v10,
                                    v17,
                                    v44,
                                    (NTSTATUS *)&GrantedAccess) )
            {
              goto LABEL_75;
            }
            v82 = GrantedAccess;
LABEL_159:
            if ( v82 >= 0 )
            {
              goto LABEL_75;
            }
          }
          if ( KeGetCurrentThread()->PreviousMode == 1 )
          {
            CurrentThreadProcess = PsGetCurrentThreadProcess();
            if ( !CmpDoesProcessBelongToServiceSession((__int64)CurrentThreadProcess)
              && (v17->RemainingDesiredAccess & 0xD0026) != 0 )
            {
              v39 = CmpCheckKeyOwnerForPca(v102, (__int64)v10) != 0;
              result = 0;
              *v101 = -1073741790;
              goto LABEL_76;
            }
          }
        }
LABEL_125:
        result = 0;
        v39 = 0;
        *v101 = -1073741790;
        goto LABEL_76;
      }
      v37 = *(GUID **)(v36 + 56);
      if ( v37 )
      {
        if ( v37 != v10 )
        {
          v94 = *(_QWORD *)v37[3].Data4;
          if ( v94 && (v95 = *(_QWORD *)v10[3].Data4) != 0 )
          {
            if ( v94 != v95 )
            {
              goto LABEL_46;
            }
          }
          else if ( !CmpTransUowIsEqual(v37[5].Data4, v10[5].Data4) )
          {
            goto LABEL_46;
          }
        }
        if ( *(_DWORD *)(v36 + 68) == 9 )
        {
          Luid = *(LUID *)(v36 + 88);
          goto LABEL_53;
        }
      }
LABEL_46:
      if ( !v35 )
      {
        v35 = *(_QWORD *)&j[10].Privilege[0].Attributes;
      }
      if ( Privilege == (LUID_AND_ATTRIBUTES *)v35 )
      {
        v36 = 0LL;
      }
      else
      {
        v36 = v35 - 32;
        v35 = *(_QWORD *)(v35 + 8);
      }
    }
  }
  result = 1;
  v39 = 0;
  *v101 = 0;
LABEL_76:
  *v109 = v39;
  return result;
}
