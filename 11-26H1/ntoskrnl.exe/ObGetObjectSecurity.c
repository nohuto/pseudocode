/*
 * XREFs of ObGetObjectSecurity
 * Callers:
 *     DifObGetObjectSecurityWrapper
 *     SeComputeMandatoryDeniedAccess
 *     SepSetProcessTrustLabelAceForToken
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObpReferenceSecurityDescriptorSlow
 */

NTSTATUS __stdcall ObGetObjectSecurity(
        PVOID Object,
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        PBOOLEAN MemoryAllocated)
{
  unsigned __int8 v4; // r9
  ULONG_PTR v7; // rbp
  signed __int64 v8; // rdx
  char v9; // r9
  signed __int64 v10; // rax
  void *v11; // rdx
  unsigned int v12; // r9d
  NTSTATUS v13; // ebx
  PVOID Pool2; // rax
  int v16; // eax
  SIZE_T v17; // rdx
  PVOID v18; // rax
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+40h] [rbp-48h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+8h] BYREF
  int v22; // [rsp+A8h] [rbp+20h] BYREF

  v4 = ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8);
  LODWORD(NumberOfBytes) = 0;
  v22 = 0;
  v7 = ObTypeIndexTable[v4];
  if ( *(_UNKNOWN **)(v7 + 152) != &SeDefaultObjectMethod )
  {
    v22 = 447;
    LODWORD(NumberOfBytes) = ObpDefaultSecurityDescriptorLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
    *SecurityDescriptor = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    *MemoryAllocated = 1;
    v13 = guard_dispatch_icall_no_overrides(
            (__int64)Object,
            1LL,
            &v22,
            *SecurityDescriptor,
            &NumberOfBytes,
            (char *)Object - 8,
            *(_DWORD *)(v7 + 100),
            v7 + 76,
            0);
    if ( v13 == STATUS_BUFFER_TOO_SMALL )
    {
      ExFreePoolWithTag(*SecurityDescriptor, 0);
      v16 = NumberOfBytes;
      v17 = (unsigned int)NumberOfBytes;
      *MemoryAllocated = 0;
      LODWORD(ObpDefaultSecurityDescriptorLength) = v16;
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, v17, 'qSbO');
      *SecurityDescriptor = v18;
      if ( !v18 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      *MemoryAllocated = 1;
      LOBYTE(v20) = 0;
      LODWORD(v19) = *(_DWORD *)(v7 + 100);
      v13 = guard_dispatch_icall_no_overrides(
              (__int64)Object,
              1LL,
              &v22,
              *SecurityDescriptor,
              &NumberOfBytes,
              (char *)Object - 8,
              v19,
              v7 + 76,
              v20);
    }
    if ( v13 < 0 )
    {
      ExFreePoolWithTag(*SecurityDescriptor, 0);
      *SecurityDescriptor = 0LL;
      *MemoryAllocated = 0;
    }
    else if ( !*SecurityDescriptor && ((*(_BYTE *)(v7 + 66) & 8) != 0 || (*((char *)Object - 22) & 2) != 0) )
    {
      goto LABEL_23;
    }
    return v13;
  }
  _m_prefetchw((char *)Object - 8);
  v8 = *((_QWORD *)Object - 1);
  v9 = v8;
  if ( (v8 & 0xF) != 0 )
  {
    do
    {
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)Object - 1, v8 - 1, v8);
      if ( v8 == v10 )
      {
        break;
      }
      v8 = v10;
      v9 = v10;
    }
    while ( (v10 & 0xF) != 0 );
  }
  v11 = (void *)(v8 & 0xFFFFFFFFFFFFFFF0uLL);
  v12 = v9 & 0xF;
  if ( v12 <= 1 && v11 )
  {
    v11 = (void *)ObpReferenceSecurityDescriptorSlow((__int64)Object - 48, v12, (unsigned __int64)v11);
  }
  *SecurityDescriptor = v11;
  *MemoryAllocated = 0;
  if ( !*SecurityDescriptor && ((*(_BYTE *)(v7 + 66) & 8) != 0 || (*((char *)Object - 22) & 2) != 0) )
  {
LABEL_23:
    KeBugCheckEx(0x189u, (ULONG_PTR)Object - 48, v7, 1uLL, 0LL);
  }
  return 0;
}
