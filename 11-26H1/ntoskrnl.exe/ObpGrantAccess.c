/*
 * XREFs of ObpGrantAccess
 * Callers:
 *     ObDuplicateObject
 *     ObpCreateHandle
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmSiFreeMemory
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObDereferenceSecurityDescriptor
 *     ObpReferenceSecurityDescriptorSlow
 *     RtlEqualSid
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeComputeCreatorDeniedRights
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepConcatenatePrivileges
 *     SepFilterPrivilegeAudits
 *     SepPrivilegeCheck
 */

__int64 __fastcall ObpGrantAccess(int a1, _QWORD *a2, __int64 a3, char a4, __int16 a5, _DWORD *a6)
{
  char AccessMode; // r14
  __int64 v9; // rax
  ULONG_PTR v10; // r12
  signed __int64 v11; // rbx
  char v12; // dl
  signed __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned int v15; // edx
  _DWORD *v16; // rbx
  signed int v17; // eax
  signed __int64 v18; // r14
  char v19; // dl
  signed __int64 v20; // rax
  unsigned __int64 v21; // r14
  unsigned int v22; // edx
  int v23; // ebx
  signed __int64 v24; // rax
  signed __int64 v25; // rtt
  PVOID Pool2; // rax
  ULONG_PTR v28; // r12
  int v29; // r15d
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v31; // rax
  BOOLEAN v32; // r15
  ULONG PrivilegeCount; // r8d
  _DWORD *v34; // r15
  int v35; // edx
  ACCESS_MASK v36; // eax
  __int64 v37; // rcx
  signed __int64 v38; // rax
  signed __int64 v39; // rtt
  PVOID v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  void *v44; // rsi
  PSE_EXPORTS v45; // r14
  int v46; // eax
  int v47; // ecx
  PVOID *v48; // r15
  _DWORD *v49; // rdx
  unsigned int v50; // eax
  __int64 v51; // rdx
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-69h]
  PACCESS_MASK GrantedAccess; // [rsp+40h] [rbp-59h]
  char v54; // [rsp+50h] [rbp-49h]
  BOOLEAN v55; // [rsp+51h] [rbp-48h]
  SIZE_T NumberOfBytes; // [rsp+54h] [rbp-45h] BYREF
  _DWORD *v57; // [rsp+60h] [rbp-39h]
  ACCESS_MASK v58; // [rsp+68h] [rbp-31h] BYREF
  NTSTATUS AccessStatus; // [rsp+6Ch] [rbp-2Dh] BYREF
  ULONG_PTR v60; // [rsp+70h] [rbp-29h]
  PPRIVILEGE_SET Privileges; // [rsp+78h] [rbp-21h] BYREF
  unsigned int *p_PrivilegeCount; // [rsp+80h] [rbp-19h]
  PVOID *v63; // [rsp+88h] [rbp-11h]
  struct _PRIVILEGE_SET v64; // [rsp+90h] [rbp-9h] BYREF

  AccessMode = 1;
  AccessStatus = 0;
  if ( (a5 & 0x400) == 0 )
  {
    AccessMode = a4;
  }
  v9 = (unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ ((unsigned __int16)((_WORD)a2 - 48) >> 8));
  if ( (unsigned int)(a1 - 1) > 1 )
  {
    v16 = (_DWORD *)ObTypeIndexTable[v9];
    v17 = *(_DWORD *)(a3 + 16);
    if ( (v17 & 0x2000000) != 0 )
    {
      v17 = v17 & 0xEDFFFFFF | 0x10000000;
      *(_DWORD *)(a3 + 16) = v17;
    }
    if ( (v17 & 0xF0000000) != 0 )
    {
      if ( v17 < 0 )
      {
        v17 |= v16[19];
      }
      if ( (v17 & 0x40000000) != 0 )
      {
        v17 |= v16[20];
      }
      if ( (v17 & 0x20000000) != 0 )
      {
        v17 |= v16[21];
      }
      if ( (v17 & 0x10000000) != 0 )
      {
        v17 |= v16[22];
      }
      v17 &= 0xFFFFFFFu;
      *(_DWORD *)(a3 + 16) = v17;
    }
    if ( (v17 & 0x1000000) == 0 )
    {
LABEL_25:
      *(_DWORD *)(a3 + 20) |= *(_DWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 16) = 0;
      *(_DWORD *)(a3 + 20) &= v16[23] | 0x1000000;
      _m_prefetchw(a2 - 1);
      v18 = *(a2 - 1);
      v19 = v18;
      if ( (v18 & 0xF) != 0 )
      {
        do
        {
          v20 = _InterlockedCompareExchange64(a2 - 1, v18 - 1, v18);
          if ( v18 == v20 )
          {
            break;
          }
          v18 = v20;
          v19 = v20;
        }
        while ( (v20 & 0xF) != 0 );
      }
      v21 = v18 & 0xFFFFFFFFFFFFFFF0uLL;
      v22 = v19 & 0xF;
      if ( v22 <= 1 && v21 )
      {
        v21 = ObpReferenceSecurityDescriptorSlow((__int64)(a2 - 6), v22, v21);
      }
      v23 = *(_DWORD *)(a3 + 20);
      *(_DWORD *)(a3 + 20) = v23 & ~(unsigned int)SeComputeCreatorDeniedRights(
                                                    (struct _SECURITY_SUBJECT_CONTEXT *)(a3 + 32),
                                                    (PACCESS_STATE)a3,
                                                    v23,
                                                    (unsigned int *)v21);
      if ( v21 )
      {
        _m_prefetchw(a2 - 1);
        v24 = *(a2 - 1);
        while ( (v21 ^ v24) < 0xF )
        {
          v25 = v24;
          v24 = _InterlockedCompareExchange64(a2 - 1, v24 + 1, v24);
          if ( v25 == v24 )
          {
            goto LABEL_36;
          }
        }
        ObDereferenceSecurityDescriptor(v21, 1u);
      }
      goto LABEL_36;
    }
    v64.Privilege[0].Luid = SeSecurityPrivilege;
    v64.PrivilegeCount = 1;
    v64.Control = 1;
    v64.Privilege[0].Attributes = 0;
    if ( AccessMode )
    {
      v41 = *(_QWORD *)(a3 + 32);
      if ( v41 )
      {
        if ( *(int *)(a3 + 40) < 2 )
        {
          goto LABEL_83;
        }
      }
      else
      {
        v41 = *(_QWORD *)(a3 + 48);
      }
      if ( !SepPrivilegeCheck(v41, (__int64)v64.Privilege, 1u, 1, AccessMode) )
      {
LABEL_83:
        v42 = *(_QWORD *)(a3 + 32);
        v43 = v42;
        if ( !v42 )
        {
          v43 = *(_QWORD *)(a3 + 48);
        }
        v44 = **(void ***)(v43 + 152);
        if ( !RtlEqualSid(SeLocalSystemSid, v44) )
        {
          if ( (v45 = SeExports, !RtlEqualSid(SeExports->SeNetworkServiceSid, v44))
            && !RtlEqualSid(v45->SeLocalServiceSid, v44)
            || SepFilterPrivilegeAudits(1, &v64.PrivilegeCount) )
          {
            SepAdtPrivilegedServiceAuditAlarm(
              (struct _SECURITY_SUBJECT_CONTEXT *)(a3 + 32),
              &SeSubsystemName,
              0LL,
              v42,
              *(_QWORD *)(a3 + 48),
              &v64.PrivilegeCount,
              0);
          }
        }
        return 3221225569LL;
      }
    }
    *(_DWORD *)(a3 + 16) &= ~0x1000000u;
    *(_DWORD *)(a3 + 20) |= 0x1000000u;
    SeAppendPrivileges((PACCESS_STATE)a3, &v64);
    goto LABEL_25;
  }
  v10 = ObTypeIndexTable[v9];
  v58 = 0;
  Privileges = 0LL;
  NumberOfBytes = 0LL;
  v60 = v10;
  if ( *(__int64 (__fastcall **)(__int64, int, ULONG *, struct _KLOCK_ENTRIES *, ULONG *, __int64 *, int, __int64))(v10 + 152) == SeDefaultObjectMethod )
  {
    _m_prefetchw(a2 - 1);
    v11 = *(a2 - 1);
    v12 = v11;
    if ( (v11 & 0xF) != 0 )
    {
      do
      {
        v13 = _InterlockedCompareExchange64(a2 - 1, v11 - 1, v11);
        if ( v11 == v13 )
        {
          break;
        }
        v11 = v13;
        v12 = v13;
      }
      while ( (v13 & 0xF) != 0 );
    }
    v14 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    v15 = v12 & 0xF;
    if ( v15 <= 1 )
    {
      if ( !v14 )
      {
        goto LABEL_9;
      }
      v14 = ObpReferenceSecurityDescriptorSlow((__int64)(a2 - 6), v15, v14);
    }
    if ( v14 )
    {
LABEL_43:
      v54 = 0;
      goto LABEL_44;
    }
LABEL_9:
    if ( (*(_BYTE *)(v10 + 66) & 8) != 0 || (*((_BYTE *)a2 - 22) & 2) != 0 )
    {
      KeBugCheckEx(0x189u, (ULONG_PTR)(a2 - 6), v10, 1uLL, 0LL);
    }
    goto LABEL_43;
  }
  NumberOfBytes = (unsigned int)ObpDefaultSecurityDescriptorLength | 0x1BF00000000LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
  v14 = (unsigned __int64)Pool2;
  if ( Pool2 )
  {
    v28 = v10 + 76;
    v29 = guard_dispatch_icall_no_overrides(
            (__int64)a2,
            1LL,
            (char *)&NumberOfBytes + 4,
            Pool2,
            &NumberOfBytes,
            a2 - 1,
            *(_DWORD *)(v60 + 100),
            v28,
            AccessMode);
    if ( v29 != -1073741789 )
    {
LABEL_39:
      if ( v29 < 0 )
      {
        ExFreePoolWithTag((PVOID)v14, 0);
        return (unsigned int)v29;
      }
      v54 = 1;
LABEL_44:
      if ( !v14 )
      {
        *(_DWORD *)(a3 + 20) |= *(_DWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 16) = 0;
LABEL_36:
        *a6 = *(_DWORD *)(a3 + 20);
        return 0LL;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 48) + 48LL), 1u);
      if ( *(_QWORD *)(a3 + 32) )
      {
        v31 = KeGetCurrentThread();
        --v31->KernelApcDisable;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 32) + 48LL), 1u);
      }
      v32 = SeAccessCheck(
              (PSECURITY_DESCRIPTOR)v14,
              (PSECURITY_SUBJECT_CONTEXT)(a3 + 32),
              1u,
              *(_DWORD *)(a3 + 16),
              *(_DWORD *)(a3 + 20),
              &Privileges,
              (PGENERIC_MAPPING)(v60 + 76),
              AccessMode,
              &v58,
              &AccessStatus);
      v55 = v32;
      p_PrivilegeCount = &Privileges->PrivilegeCount;
      if ( Privileges )
      {
        PrivilegeCount = Privileges->PrivilegeCount;
        v63 = *(PVOID **)(a3 + 72);
        v34 = *v63;
        v35 = *(_DWORD *)*v63;
        if ( v35 + PrivilegeCount > 3 )
        {
          v46 = 8;
          if ( PrivilegeCount )
          {
            v47 = 12 * PrivilegeCount + 8;
            v46 = 8;
          }
          else
          {
            v47 = 8;
          }
          if ( v34 )
          {
            if ( v35 )
            {
              v46 = 12 * v35 + 8;
            }
          }
          else
          {
            v46 = 0;
          }
          v57 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v47 + v46), 'rPeS');
          if ( v57 )
          {
            v48 = v63;
            v49 = *v63;
            if ( *v63 )
            {
              if ( *v49 )
              {
                v50 = 12 * *v49 + 8;
              }
              else
              {
                v50 = 8;
              }
            }
            else
            {
              v50 = 0;
            }
            memmove(v57, v49, v50);
            SepConcatenatePrivileges(v57, v51, p_PrivilegeCount);
            if ( *(_BYTE *)(a3 + 11) )
            {
              ExFreePoolWithTag(*v48, 0);
            }
            *v48 = v57;
            *(_BYTE *)(a3 + 11) = 1;
          }
        }
        else
        {
          if ( v34 )
          {
            if ( v35 )
            {
              LODWORD(v57) = 12 * v35 + 8;
            }
            else
            {
              LODWORD(v57) = 8;
            }
          }
          else
          {
            LODWORD(v57) = 0;
          }
          memmove((char *)v34 + (unsigned int)v57, Privileges->Privilege, 12 * PrivilegeCount);
          *v34 += *p_PrivilegeCount;
        }
        CmSiFreeMemory(Privileges);
        v32 = v55;
      }
      if ( v32 )
      {
        v36 = v58;
        *(_DWORD *)(a3 + 20) |= v58;
        *(_DWORD *)(a3 + 16) &= ~(v36 | 0x2000000);
      }
      if ( AccessMode )
      {
        SeOpenObjectAuditAlarmWithTransaction(
          (PUNICODE_STRING)(v60 + 16),
          a2,
          0LL,
          (PSECURITY_DESCRIPTOR)v14,
          (PACCESS_STATE)a3,
          0,
          v32,
          AccessMode,
          0LL,
          (PBOOLEAN)(a3 + 10));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 48) + 48LL));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v37 = *(_QWORD *)(a3 + 32);
      if ( v37 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v37 + 48));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      if ( v54 )
      {
        ExFreePoolWithTag((PVOID)v14, 0);
      }
      else
      {
        _m_prefetchw(a2 - 1);
        v38 = *(a2 - 1);
        while ( (v14 ^ v38) < 0xF )
        {
          v39 = v38;
          v38 = _InterlockedCompareExchange64(a2 - 1, v38 + 1, v38);
          if ( v39 == v38 )
          {
            goto LABEL_35;
          }
        }
        ObDereferenceSecurityDescriptor(v14, 1u);
      }
LABEL_35:
      if ( v32 )
      {
        goto LABEL_36;
      }
      return (unsigned int)AccessStatus;
    }
    ExFreePoolWithTag((PVOID)v14, 0);
    LODWORD(ObpDefaultSecurityDescriptorLength) = NumberOfBytes;
    v40 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'qSbO');
    v14 = (unsigned __int64)v40;
    if ( v40 )
    {
      LOBYTE(GrantedAccess) = AccessMode;
      LODWORD(GenericMapping) = *(_DWORD *)(v60 + 100);
      v29 = guard_dispatch_icall_no_overrides(
              (__int64)a2,
              1LL,
              (char *)&NumberOfBytes + 4,
              v40,
              &NumberOfBytes,
              a2 - 1,
              GenericMapping,
              v28,
              GrantedAccess);
      goto LABEL_39;
    }
  }
  return 3221225626LL;
}
