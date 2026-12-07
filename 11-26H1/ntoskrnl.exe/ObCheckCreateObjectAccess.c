/*
 * XREFs of ObCheckCreateObjectAccess
 * Callers:
 *     ObpLookupObjectName
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmSiFreeMemory
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObDereferenceSecurityDescriptor
 *     ObpReferenceSecurityDescriptor
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeLockSubjectContext
 *     SeUnlockSubjectContext
 */

BOOLEAN __fastcall ObCheckCreateObjectAccess(
        __int64 a1,
        ACCESS_MASK a2,
        struct _ACCESS_STATE *a3,
        __int64 a4,
        __int64 a5,
        KPROCESSOR_MODE AccessMode,
        PNTSTATUS AccessStatus)
{
  char v7; // r15
  ULONG_PTR v8; // rdi
  unsigned __int8 v10; // r9
  ULONG_PTR v12; // r14
  __int64 Pool2; // rbx
  GENERIC_MAPPING *v14; // r12
  BOOLEAN v15; // r14
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  KPROCESSOR_MODE v19; // r15
  NTSTATUS v20; // edi
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-30h]
  PACCESS_MASK GrantedAccess; // [rsp+40h] [rbp-20h]
  int v23; // [rsp+50h] [rbp-10h] BYREF
  ACCESS_MASK v24; // [rsp+54h] [rbp-Ch] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+58h] [rbp-8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp+40h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+A8h] [rbp+48h]

  DesiredAccess = a2;
  v7 = 0;
  v8 = a1 - 48;
  v24 = 0;
  v10 = ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8);
  Privileges = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v23 = 0;
  v12 = ObTypeIndexTable[v10];
  if ( *(_UNKNOWN **)(v12 + 152) == &SeDefaultObjectMethod )
  {
    Pool2 = ObpReferenceSecurityDescriptor(v8);
    if ( !Pool2 && ((*(_BYTE *)(v12 + 66) & 8) != 0 || (*(_BYTE *)(a1 - 22) & 2) != 0) )
    {
      KeBugCheckEx(0x189u, v8, v12, 1uLL, 0LL);
    }
    v14 = (GENERIC_MAPPING *)(v12 + 76);
    goto LABEL_4;
  }
  v23 = 447;
  LODWORD(NumberOfBytes) = ObpDefaultSecurityDescriptorLength;
  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
  if ( !Pool2 )
  {
    goto LABEL_21;
  }
  v19 = AccessMode;
  v14 = (GENERIC_MAPPING *)(v12 + 76);
  v20 = guard_dispatch_icall_no_overrides(
          a1,
          1LL,
          &v23,
          Pool2,
          &NumberOfBytes,
          a1 - 8,
          *(_DWORD *)(v12 + 100),
          v12 + 76,
          AccessMode);
  if ( v20 != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_15;
  }
  ExFreePoolWithTag((PVOID)Pool2, 0);
  LODWORD(ObpDefaultSecurityDescriptorLength) = NumberOfBytes;
  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'qSbO');
  if ( !Pool2 )
  {
LABEL_21:
    v20 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_19;
  }
  LOBYTE(GrantedAccess) = v19;
  LODWORD(GenericMapping) = *(_DWORD *)(v12 + 100);
  v20 = guard_dispatch_icall_no_overrides(
          a1,
          1LL,
          &v23,
          Pool2,
          &NumberOfBytes,
          a1 - 8,
          GenericMapping,
          v12 + 76,
          GrantedAccess);
LABEL_15:
  if ( v20 < 0 )
  {
    ExFreePoolWithTag((PVOID)Pool2, 0);
LABEL_19:
    *AccessStatus = v20;
    return 0;
  }
  v7 = 1;
LABEL_4:
  SeLockSubjectContext(&a3->SubjectSecurityContext);
  if ( Pool2 )
  {
    v15 = SeAccessCheck(
            (PSECURITY_DESCRIPTOR)Pool2,
            &a3->SubjectSecurityContext,
            1u,
            DesiredAccess,
            0,
            &Privileges,
            v14,
            AccessMode,
            &v24,
            AccessStatus);
    if ( Privileges )
    {
      SeAppendPrivileges(a3, Privileges);
      CmSiFreeMemory(Privileges);
    }
  }
  else
  {
    v15 = 1;
  }
  SeUnlockSubjectContext(&a3->SubjectSecurityContext);
  if ( Pool2 )
  {
    if ( v7 )
    {
      ExFreePoolWithTag((PVOID)Pool2, 0);
    }
    else
    {
      _m_prefetchw((const void *)(a1 - 8));
      v16 = *(_QWORD *)(a1 - 8);
      while ( (Pool2 ^ (unsigned __int64)v16) < 0xF )
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8), v16 + 1, v16);
        if ( v17 == v16 )
        {
          return v15;
        }
      }
      ObDereferenceSecurityDescriptor(Pool2, 1u);
    }
  }
  return v15;
}
