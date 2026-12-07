/*
 * XREFs of PsSetCpuQuotaInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeSetSchedulingGroupWeights
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     PsGetSessionSchedulingGroup
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PsSetCpuQuotaInformation(volatile void *Address, SIZE_T Length, KPROCESSOR_MODE AccessMode)
{
  SIZE_T v4; // rsi
  __int64 v7; // rsi
  _QWORD *Pool2; // rax
  _QWORD *v9; // r14
  __int64 v10; // r13
  __int64 i; // r8
  int v12; // eax
  NTSTATUS v13; // edi
  __int64 j; // rbx
  PVOID v15; // rcx
  __int64 SessionSchedulingGroup; // rax
  __int64 v17; // [rsp+38h] [rbp-30h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v4 = (unsigned int)Length;
  if ( !PsCpuFairShareEnabled )
  {
    return 3221225473LL;
  }
  if ( (unsigned int)Length < 0x10 || (Length & 0xF) != 0 )
  {
    return 3221225476LL;
  }
  if ( AccessMode )
  {
    if ( !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, AccessMode) )
    {
      return 3221225569LL;
    }
    if ( AccessMode )
    {
      ProbeForRead(Address, v4, 8u);
    }
  }
  v7 = (unsigned int)v4 >> 4;
  if ( (unsigned __int64)(24 * v7) > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)(24 * v7), 'cSsP');
  v9 = Pool2;
  Object = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v17 = (__int64)&Pool2[v7];
  v10 = v17 + 8 * v7;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
  {
    v9[i] = *((_QWORD *)Address + 2 * (unsigned int)i);
    *(_DWORD *)(v10 + 8 * i + 4) = 0;
    v12 = *((_DWORD *)Address + 4 * (unsigned int)i + 2);
    *(_DWORD *)(v10 + 8 * i) = v12;
    if ( (unsigned __int16)(v12 - 1) > 8u )
    {
      v13 = STATUS_INVALID_WEIGHT;
      goto LABEL_28;
    }
  }
  v13 = 0;
  for ( j = 0LL; (unsigned int)j < (unsigned int)v7; j = (unsigned int)(j + 1) )
  {
    Object = 0LL;
    v13 = ObReferenceObjectByHandle((HANDLE)v9[j], 2u, MmSessionObjectType, AccessMode, &Object, 0LL);
    v15 = Object;
    v9[j] = Object;
    if ( v13 < 0 )
    {
      goto LABEL_26;
    }
    SessionSchedulingGroup = PsGetSessionSchedulingGroup((__int64)v15);
    *(_QWORD *)(v17 + 8 * j) = SessionSchedulingGroup;
    if ( !SessionSchedulingGroup )
    {
      v13 = STATUS_INVALID_SESSION;
      goto LABEL_26;
    }
  }
  KeSetSchedulingGroupWeights(v7, v17, v10);
LABEL_26:
  while ( (_DWORD)j )
  {
    j = (unsigned int)(j - 1);
    ObfDereferenceObjectWithTag((PVOID)v9[j], 'tlfD');
  }
LABEL_28:
  ExFreePoolWithTag(v9, 'cSsP');
  return (unsigned int)v13;
}
