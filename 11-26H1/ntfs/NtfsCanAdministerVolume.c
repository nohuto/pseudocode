/*
 * XREFs of NtfsCanAdministerVolume @ 0x1402A04F0
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(__int64 a1, __int64 a2, __int64 a3, void *a4, ACCESS_MASK *a5)
{
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rsi
  ACCESS_MASK v9; // r12d
  KPROCESSOR_MODE AccessMode; // r13
  struct _SECURITY_SUBJECT_CONTEXT *v11; // r14
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v13; // di
  volatile signed __int32 *v15; // [rsp+50h] [rbp-48h] BYREF
  PPRIVILEGE_SET Privileges[3]; // [rsp+58h] [rbp-40h] BYREF
  NTSTATUS AccessStatus; // [rsp+A0h] [rbp+8h] BYREF
  int v18; // [rsp+A4h] [rbp+Ch]
  ACCESS_MASK GrantedAccess; // [rsp+A8h] [rbp+10h] BYREF

  v18 = HIDWORD(a1);
  GrantedAccess = 0;
  AccessStatus = 0;
  Privileges[0] = 0LL;
  v7 = 0LL;
  v15 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 8LL);
  Privileges[1] = (PPRIVILEGE_SET)v8;
  v9 = *(_DWORD *)(v8 + 24);
  if ( a5 )
    v9 = *a5;
  AccessMode = NtfsEffectiveMode(a2);
  v11 = (struct _SECURITY_SUBJECT_CONTEXT *)(v8 + 32);
  SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v8 + 32));
  if ( !a4 )
  {
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    v7 = *(volatile signed __int32 **)(a3 + 208);
    v15 = v7;
    if ( _InterlockedIncrement(v7) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(a3 + 216, 0LL);
    a4 = (void *)(v7 + 7);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v13 = SeAccessCheck(a4, v11, 1u, v9, 0, Privileges, GenericMapping, AccessMode, &GrantedAccess, &AccessStatus);
  if ( NtfsStatusDebugFlags
    && AccessStatus
    && AccessStatus != 294
    && (unsigned int)(AccessStatus - 298) > 1
    && (unsigned int)AccessStatus < 0xFFFFFFED
    && AccessStatus != -1073741802
    && (unsigned int)(AccessStatus + 2147483643) > 1
    && AccessStatus != -1073741807
    && AccessStatus != 259
    && AccessStatus != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F1C30u);
  }
  if ( v7 )
    NtfsDereferenceSharedSecurity(&v15);
  SeUnlockSubjectContext(v11);
  if ( Privileges[0] )
    SeFreePrivileges(Privileges[0]);
  return v13;
}
