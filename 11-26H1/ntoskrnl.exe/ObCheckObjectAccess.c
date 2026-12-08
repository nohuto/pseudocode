/*
 * XREFs of ObCheckObjectAccess
 * Callers:
 *     PspReferenceCpuPartitionByHandle
 * Callees:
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
 *     SeAccessCheck
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepConcatenatePrivileges
 */

char __fastcall ObCheckObjectAccess(
        _QWORD *Object,
        PACCESS_STATE AccessState,
        __int64 a3,
        KPROCESSOR_MODE a4,
        PNTSTATUS AccessStatus)
{
  KPROCESSOR_MODE AccessMode; // r13
  unsigned __int8 v6; // r8
  ULONG_PTR v9; // r12
  signed __int64 v10; // rbx
  char v11; // dl
  signed __int64 v12; // rax
  unsigned __int64 Pool2; // rbx
  unsigned int v14; // edx
  NTSTATUS v15; // ebp
  char v16; // r14
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v18; // rax
  BOOLEAN v19; // al
  PPRIVILEGE_SET v20; // r12
  BOOLEAN v21; // bp
  ULONG PrivilegeCount; // r8d
  _DWORD *v23; // r14
  int v24; // edx
  unsigned int v25; // r13d
  ACCESS_MASK v26; // eax
  PERESOURCE *ClientToken; // rcx
  signed __int64 v28; // rax
  signed __int64 v29; // rtt
  unsigned int v31; // r13d
  int v32; // ecx
  int v33; // eax
  PVOID *v34; // r14
  _DWORD *v35; // rdx
  unsigned int *p_PrivilegeCount; // r8
  _DWORD *v37; // r12
  __int64 v38; // rdx
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-88h]
  PACCESS_MASK GrantedAccess; // [rsp+40h] [rbp-78h]
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-68h] BYREF
  ACCESS_MASK v42; // [rsp+58h] [rbp-60h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+60h] [rbp-58h] BYREF
  PVOID *AuxData; // [rsp+68h] [rbp-50h]
  _DWORD *v45; // [rsp+70h] [rbp-48h]
  UNICODE_STRING *v46; // [rsp+78h] [rbp-40h]
  char v47; // [rsp+C0h] [rbp+8h]

  AccessMode = a4;
  v6 = ObHeaderCookie ^ *((_BYTE *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8);
  v42 = 0;
  Privileges = 0LL;
  NumberOfBytes = 0LL;
  v9 = ObTypeIndexTable[v6];
  v46 = (UNICODE_STRING *)v9;
  if ( *(__int64 (__fastcall **)(__int64, int, ULONG *, struct _KLOCK_ENTRIES *, ULONG *, __int64 *, int, __int64))(v9 + 152) != SeDefaultObjectMethod )
  {
    NumberOfBytes = (unsigned int)ObpDefaultSecurityDescriptorLength | 0x1BF00000000LL;
    Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
    if ( Pool2 )
    {
      v15 = guard_dispatch_icall_no_overrides(
              (__int64)Object,
              1LL,
              (char *)&NumberOfBytes + 4,
              Pool2,
              &NumberOfBytes,
              Object - 1,
              *(_DWORD *)(v9 + 100),
              v9 + 76,
              AccessMode);
      if ( v15 != STATUS_BUFFER_TOO_SMALL )
      {
LABEL_11:
        if ( v15 < 0 )
        {
          ExFreePoolWithTag((PVOID)Pool2, 0);
          *AccessStatus = v15;
          return 0;
        }
        v16 = 1;
        goto LABEL_16;
      }
      ExFreePoolWithTag((PVOID)Pool2, 0);
      LODWORD(ObpDefaultSecurityDescriptorLength) = NumberOfBytes;
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'qSbO');
      if ( Pool2 )
      {
        LOBYTE(GrantedAccess) = AccessMode;
        LODWORD(GenericMapping) = *(_DWORD *)(v9 + 100);
        v15 = guard_dispatch_icall_no_overrides(
                (__int64)Object,
                1LL,
                (char *)&NumberOfBytes + 4,
                Pool2,
                &NumberOfBytes,
                Object - 1,
                GenericMapping,
                v9 + 76,
                GrantedAccess);
        goto LABEL_11;
      }
    }
    *AccessStatus = STATUS_INSUFFICIENT_RESOURCES;
    return 0;
  }
  _m_prefetchw(Object - 1);
  v10 = *(Object - 1);
  v11 = v10;
  if ( (v10 & 0xF) != 0 )
  {
    do
    {
      v12 = _InterlockedCompareExchange64(Object - 1, v10 - 1, v10);
      if ( v10 == v12 )
      {
        break;
      }
      v10 = v12;
      v11 = v12;
    }
    while ( (v12 & 0xF) != 0 );
  }
  Pool2 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = v11 & 0xF;
  if ( v14 <= 1 )
  {
    if ( !Pool2 )
    {
LABEL_6:
      if ( (*(_BYTE *)(v9 + 66) & 8) != 0 || (*((_BYTE *)Object - 22) & 2) != 0 )
      {
        KeBugCheckEx(0x189u, (ULONG_PTR)(Object - 6), v9, 1uLL, 0LL);
      }
      goto LABEL_15;
    }
    Pool2 = ObpReferenceSecurityDescriptorSlow((__int64)(Object - 6), v14, Pool2);
  }
  if ( !Pool2 )
  {
    goto LABEL_6;
  }
LABEL_15:
  v16 = 0;
  v15 = 0;
LABEL_16:
  v47 = v16;
  if ( Pool2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)AccessState->SubjectSecurityContext.PrimaryToken + 6), 1u);
    if ( AccessState->SubjectSecurityContext.ClientToken )
    {
      v18 = KeGetCurrentThread();
      --v18->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)AccessState->SubjectSecurityContext.ClientToken + 6), 1u);
    }
    v19 = SeAccessCheck(
            (PSECURITY_DESCRIPTOR)Pool2,
            &AccessState->SubjectSecurityContext,
            1u,
            AccessState->RemainingDesiredAccess,
            AccessState->PreviouslyGrantedAccess,
            &Privileges,
            (PGENERIC_MAPPING)(v9 + 76),
            AccessMode,
            &v42,
            AccessStatus);
    v20 = Privileges;
    v21 = v19;
    if ( Privileges )
    {
      PrivilegeCount = Privileges->PrivilegeCount;
      AuxData = (PVOID *)AccessState->AuxData;
      v23 = *AuxData;
      v24 = *(_DWORD *)*AuxData;
      if ( v24 + PrivilegeCount > 3 )
      {
        v31 = 8;
        if ( PrivilegeCount )
        {
          v32 = 12 * PrivilegeCount + 8;
        }
        else
        {
          v32 = 8;
        }
        if ( v23 )
        {
          if ( v24 )
          {
            v33 = 12 * v24 + 8;
          }
          else
          {
            v33 = 8;
          }
        }
        else
        {
          v33 = 0;
        }
        v45 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v32 + v33), 'rPeS');
        if ( v45 )
        {
          v34 = AuxData;
          v35 = *AuxData;
          if ( *AuxData )
          {
            if ( *v35 )
            {
              v31 = 12 * *v35 + 8;
            }
          }
          else
          {
            v31 = 0;
          }
          memmove(v45, v35, v31);
          p_PrivilegeCount = &v20->PrivilegeCount;
          v37 = v45;
          SepConcatenatePrivileges(v45, v38, p_PrivilegeCount);
          if ( AccessState->PrivilegesAllocated )
          {
            ExFreePoolWithTag(*v34, 0);
          }
          *v34 = v37;
          AccessState->PrivilegesAllocated = 1;
        }
      }
      else
      {
        if ( v23 )
        {
          if ( v24 )
          {
            v25 = 12 * v24 + 8;
          }
          else
          {
            v25 = 8;
          }
        }
        else
        {
          v25 = 0;
        }
        memmove((char *)v23 + v25, Privileges->Privilege, 12 * PrivilegeCount);
        *v23 += v20->PrivilegeCount;
      }
      CmSiFreeMemory(Privileges);
      v16 = v47;
      AccessMode = a4;
    }
    if ( v21 )
    {
      v26 = v42;
      AccessState->PreviouslyGrantedAccess |= v42;
      AccessState->RemainingDesiredAccess &= ~(v26 | 0x2000000);
    }
    if ( AccessMode )
    {
      SeOpenObjectAuditAlarmWithTransaction(
        v46 + 1,
        Object,
        0LL,
        (PSECURITY_DESCRIPTOR)Pool2,
        AccessState,
        0,
        v21,
        AccessMode,
        0LL,
        &AccessState->GenerateOnClose);
    }
    ExReleaseResourceLite(*((PERESOURCE *)AccessState->SubjectSecurityContext.PrimaryToken + 6));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    ClientToken = (PERESOURCE *)AccessState->SubjectSecurityContext.ClientToken;
    if ( ClientToken )
    {
      ExReleaseResourceLite(ClientToken[6]);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    if ( v16 )
    {
      ExFreePoolWithTag((PVOID)Pool2, 0);
    }
    else
    {
      _m_prefetchw(Object - 1);
      v28 = *(Object - 1);
      while ( (Pool2 ^ v28) < 0xF )
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange64(Object - 1, v28 + 1, v28);
        if ( v29 == v28 )
        {
          return v21;
        }
      }
      ObDereferenceSecurityDescriptor(Pool2, 1u);
    }
    return v21;
  }
  else
  {
    AccessState->PreviouslyGrantedAccess |= AccessState->RemainingDesiredAccess;
    AccessState->RemainingDesiredAccess = 0;
    *AccessStatus = v15;
    return 1;
  }
}
