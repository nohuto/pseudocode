/*
 * XREFs of NtfsQuerySecurity
 * Callers:
 *     NtfsCommonQuerySecurityInfo
 *     NtfsQueryInformationForCreate
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsDereferenceSharedSecurity
 *     NtfsLoadSecurityDescriptor
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQuerySecurity(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        ULONG *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG *Length)
{
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r8
  volatile signed __int32 *v11; // rax
  int v12; // r8d
  unsigned __int32 v13; // edi
  signed __int32 v14; // eax
  bool v15; // cc
  signed __int32 v16; // eax
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0LL;
  ObjectsSecurityDescriptor = 0LL;
  v10 = *(_QWORD *)(a2 + 80);
  v11 = 0LL;
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 36) )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
      v11 = 0LL;
      if ( v12 )
      {
        v9 = NtfsCacheSharedSecurityBySecurityId(a1, a3[12], v12);
        v11 = v9 + 7;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
      }
    }
  }
  if ( !v11 )
  {
    if ( !a3[26] )
    {
      NtfsLoadSecurityDescriptor(a1, (__int64)a3);
    }
    ExAcquirePushLockSharedEx(a3 + 27, 0);
    v9 = (volatile signed __int32 *)a3[26];
    if ( _InterlockedIncrement(v9) <= 1 )
    {
      __fastfail(0xEu);
    }
    ExReleasePushLockEx((__int64)(a3 + 27), 0LL);
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
  }
  v13 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v9 )
  {
    v14 = _InterlockedExchangeAdd(v9, 0xFFFFFFFF);
    v15 = v14 <= 1;
    v16 = v14 - 1;
    if ( v15 )
    {
      if ( v16 )
      {
        __fastfail(0xEu);
      }
      ExFreePoolWithTag((PVOID)v9, 0);
    }
  }
  return v13;
}
