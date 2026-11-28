/*
 * XREFs of NtfsCanAdministerVolume @ 0x1C00F2818
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001B72C (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsGetReferencedSharedSecurity @ 0x1C003BAEC (NtfsGetReferencedSharedSecurity.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(__int64 a1, __int64 a2, __int64 a3, void *a4, ACCESS_MASK *AccessStatus)
{
  __int64 v7; // rax
  ACCESS_MASK v8; // r15d
  KPROCESSOR_MODE AccessMode; // r12
  struct _SECURITY_SUBJECT_CONTEXT *v10; // r8
  struct _SECURITY_SUBJECT_CONTEXT *v11; // r14
  int v12; // eax
  _DWORD *ReferencedSharedSecurity; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  int v15; // eax
  _DWORD *v17; // [rsp+50h] [rbp-48h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+58h] [rbp-40h] BYREF
  __int64 v19; // [rsp+60h] [rbp-38h]
  BOOLEAN v20; // [rsp+A0h] [rbp+8h]
  ACCESS_MASK GrantedAccess; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+18h]

  v22 = a3;
  v7 = *(_QWORD *)(a2 + 184);
  Privileges = 0LL;
  v17 = 0LL;
  v19 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL);
  v8 = *(_DWORD *)(v19 + 24);
  if ( AccessStatus )
    v8 = *AccessStatus;
  AccessMode = NtfsEffectiveMode(a2);
  v11 = v10 + 1;
  SeLockSubjectContext(v10 + 1);
  LOBYTE(v12) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
  if ( v12 )
  {
    if ( !a4 )
    {
      ReferencedSharedSecurity = NtfsGetReferencedSharedSecurity(a3);
      v17 = ReferencedSharedSecurity;
      a4 = ReferencedSharedSecurity + 7;
    }
  }
  else if ( !a4 )
  {
    a4 = (void *)(*(_QWORD *)(a3 + 192) + 28LL);
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v20 = SeAccessCheck(
          a4,
          v11,
          1u,
          v8,
          0,
          &Privileges,
          GenericMapping,
          AccessMode,
          &GrantedAccess,
          (PNTSTATUS)&AccessStatus);
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)AccessStatus )
    NtfsStatusTraceAndDebugInternal(0LL, (NTSTATUS)AccessStatus, 2037691);
  LOBYTE(v15) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
  if ( v15 && v17 )
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), &v17);
  SeUnlockSubjectContext(v11);
  if ( Privileges )
    SeFreePrivileges(Privileges);
  return v20;
}
