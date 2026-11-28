/*
 * XREFs of NtfsQuerySecurity @ 0x140122220
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryInformationForCreate @ 0x1401ABCB0 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG *Length)
{
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r8
  volatile signed __int32 *v11; // rax
  __int64 v12; // r8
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
      v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
      v11 = 0LL;
      if ( (_DWORD)v12 )
      {
        v9 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), v12);
        v11 = v9 + 7;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
      }
    }
  }
  if ( !v11 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    v9 = *(volatile signed __int32 **)(a3 + 208);
    if ( _InterlockedIncrement(v9) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(a3 + 216, 0LL);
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
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v9, 0);
    }
  }
  return v13;
}
