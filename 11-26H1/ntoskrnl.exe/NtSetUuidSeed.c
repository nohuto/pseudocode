/*
 * XREFs of NtSetUuidSeed
 * Callers:
 *     DifNtSetUuidSeedWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     RtlCopyFromUser
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlRaiseStatus
 *     RtlSetDaclSecurityDescriptor
 *     RtlSubAuthoritySid
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtSetUuidSeed(PCHAR Seed)
{
  ULONG v2; // eax
  PVOID Pool2; // rax
  void *v4; // r15
  int v5; // eax
  ULONG v6; // esi
  ULONG v7; // esi
  ACL *v8; // rax
  ACL *v9; // rbx
  int Acl; // eax
  NTSTATUS v11; // eax
  int v12; // eax
  int v13; // eax
  struct _KLOCK_ENTRIES *v14; // r9
  struct _KTHREAD *CurrentThread; // r15
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-D4h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+58h] [rbp-D0h] BYREF
  ULONG v23; // [rsp+60h] [rbp-C8h]
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-C4h] BYREF
  PVOID v25; // [rsp+68h] [rbp-C0h]
  ACL *v26; // [rsp+70h] [rbp-B8h]
  _DWORD v27[6]; // [rsp+78h] [rbp-B0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+90h] [rbp-98h] BYREF
  _BYTE SecurityDescriptor[32]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-58h]
  char Destination; // [rsp+D8h] [rbp-50h] BYREF
  int v32; // [rsp+D9h] [rbp-4Fh]
  char v33; // [rsp+DDh] [rbp-4Bh]

  AccessStatus = 0;
  memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
  v27[0] = 80;
  v27[1] = 521322694;
  v27[2] = 906040134;
  v27[3] = -430256637;
  v27[4] = 1525148216;
  v27[5] = -843743134;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  GrantedAccess = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v30 = 0LL;
  v26 = 0LL;
  SeCaptureSubjectContext(&SubjectSecurityContext);
  v2 = RtlLengthRequiredSid(6u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, 'diUU');
  v4 = Pool2;
  v25 = Pool2;
  if ( !Pool2 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  v5 = RtlInitializeSid(Pool2, &IdentifierAuthority, 6u);
  AccessStatus = v5;
  if ( v5 < 0 )
  {
    RtlRaiseStatus(v5);
  }
  v6 = 0;
  v23 = 0;
  while ( v6 < 6 )
  {
    *RtlSubAuthoritySid(v4, v6) = v27[v6];
    v23 = ++v6;
  }
  v7 = RtlLengthSid(v4) + 20;
  v8 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'diUU');
  v9 = v8;
  v26 = v8;
  if ( !v8 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  Acl = RtlCreateAcl(v8, v7, 2u);
  AccessStatus = Acl;
  if ( Acl < 0 )
  {
    RtlRaiseStatus(Acl);
  }
  v11 = RtlpAddKnownAce(v9, 2u, 0, 1, (unsigned __int8 *)v4, 0);
  AccessStatus = v11;
  if ( v11 < 0 )
  {
    RtlRaiseStatus(v11);
  }
  v12 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  AccessStatus = v12;
  if ( v12 < 0 )
  {
    RtlRaiseStatus(v12);
  }
  v13 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v9, 0);
  AccessStatus = v13;
  if ( v13 < 0 )
  {
    RtlRaiseStatus(v13);
  }
  if ( !SeAccessCheck(
          SecurityDescriptor,
          &SubjectSecurityContext,
          0,
          1u,
          0,
          0LL,
          (PGENERIC_MAPPING)&ExpUuidSeedGenericMapping,
          1,
          &GrantedAccess,
          &AccessStatus) )
  {
    RtlRaiseStatus(STATUS_ACCESS_DENIED);
  }
  RtlCopyFromUser(&Destination, Seed, 6uLL);
  AccessStatus = 0;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( !AccessStatus )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v16 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpUuidLock, 0LL, 0LL, v14);
    v18 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpUuidLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpUuidLock, v16, (struct _KTHREAD *)&ExpUuidLock);
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v18, v17);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    BYTE2(qword_140FD724C) = Destination;
    *(_DWORD *)((char *)&qword_140FD724C + 3) = v32;
    HIBYTE(qword_140FD724C) = v33;
    HIBYTE(NlsMbOemCodePageTag) = Destination >= 0;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpUuidLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpUuidLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpUuidLock);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  SeReleaseSubjectContext(&SubjectSecurityContext);
  return AccessStatus;
}
