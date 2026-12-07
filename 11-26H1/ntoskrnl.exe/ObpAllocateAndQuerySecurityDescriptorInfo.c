/*
 * XREFs of ObpAllocateAndQuerySecurityDescriptorInfo
 * Callers:
 *     NtSetSecurityObject
 *     ObpCreateHandle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall ObpAllocateAndQuerySecurityDescriptorInfo(__int64 a1, ULONG a2, void *a3, _QWORD *a4)
{
  __int64 v6; // r13
  PVOID v7; // rax
  void *v8; // rbx
  int v9; // esi
  PVOID Pool2; // rax
  int v12; // eax
  PVOID v13; // rax
  int v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  ULONG Length; // [rsp+90h] [rbp+40h] BYREF
  ULONG SecurityInformation; // [rsp+98h] [rbp+48h] BYREF
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+A0h] [rbp+50h] BYREF

  ObjectsSecurityDescriptor = a3;
  SecurityInformation = a2;
  Length = 0;
  if ( a3 )
  {
    SeQuerySecurityDescriptorInfo(&SecurityInformation, 0LL, &Length, &ObjectsSecurityDescriptor);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'qSbO');
    v8 = Pool2;
    if ( Pool2 )
    {
      v12 = SeQuerySecurityDescriptorInfo(&SecurityInformation, Pool2, &Length, &ObjectsSecurityDescriptor);
      goto LABEL_10;
    }
    return 3221225626LL;
  }
  v6 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8))];
  Length = ObpDefaultSecurityDescriptorLength;
  v7 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
  v8 = v7;
  if ( !v7 )
  {
    return 3221225626LL;
  }
  v14 = *(_DWORD *)(v6 + 100);
  ObjectsSecurityDescriptor = *(PSECURITY_DESCRIPTOR *)(v6 + 152);
  v9 = guard_dispatch_icall_no_overrides(a1, 1LL, &SecurityInformation, v7, &Length, a1 - 8, v14, v6 + 76, 0);
  if ( v9 == -1073741789 )
  {
    ExFreePoolWithTag(v8, 'qSbO');
    v13 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'qSbO');
    v8 = v13;
    if ( !v13 )
    {
      return 3221225626LL;
    }
    LOBYTE(v16) = 0;
    LODWORD(v15) = *(_DWORD *)(v6 + 100);
    v12 = guard_dispatch_icall_no_overrides(a1, 1LL, &SecurityInformation, v13, &Length, a1 - 8, v15, v6 + 76, v16);
LABEL_10:
    v9 = v12;
  }
  if ( v9 < 0 )
  {
    ExFreePoolWithTag(v8, 'qSbO');
  }
  else
  {
    *a4 = v8;
  }
  return (unsigned int)v9;
}
