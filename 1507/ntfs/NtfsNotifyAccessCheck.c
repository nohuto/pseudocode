/*
 * XREFs of NtfsNotifyAccessCheck @ 0x1C0197D44
 * Callers:
 *     NtfsNotifyTraverseCheck @ 0x1C01980B0 (NtfsNotifyTraverseCheck.c)
 *     NtfsNotifyTraverseCheckEx @ 0x1C01980C0 (NtfsNotifyTraverseCheckEx.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001B72C (NtfsDereferenceSharedSecurity.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsGetReferencedSharedSecurity @ 0x1C003BAEC (NtfsGetReferencedSharedSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 */

char __fastcall NtfsNotifyAccessCheck(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3, ACCESS_MASK a4)
{
  _QWORD *v5; // rdi
  _DWORD *v7; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // r12
  _DWORD *v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  int v14; // r8d
  int v15; // eax
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v17; // [rsp+50h] [rbp-368h]
  char v18; // [rsp+51h] [rbp-367h]
  ACCESS_MASK DesiredAccess; // [rsp+58h] [rbp-360h]
  _DWORD *ReferencedSharedSecurity; // [rsp+60h] [rbp-358h] BYREF
  char *v21; // [rsp+68h] [rbp-350h] BYREF
  NTSTATUS AccessStatus; // [rsp+70h] [rbp-348h] BYREF
  _QWORD *v23; // [rsp+78h] [rbp-340h]
  _DWORD *v24; // [rsp+80h] [rbp-338h]
  PPRIVILEGE_SET Privileges; // [rsp+88h] [rbp-330h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+90h] [rbp-328h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT *v27; // [rsp+98h] [rbp-320h]
  _BYTE v28[48]; // [rsp+A0h] [rbp-318h] BYREF
  _WORD v29[104]; // [rsp+D0h] [rbp-2E8h] BYREF
  char v30; // [rsp+1A0h] [rbp-218h] BYREF

  v5 = a2;
  v23 = a2;
  v27 = a3;
  DesiredAccess = a4;
  memset(v28, 0, 40);
  memset(v29, 0, sizeof(v29));
  v17 = 1;
  v18 = 0;
  AccessStatus = 0;
  v7 = 0LL;
  ReferencedSharedSecurity = 0LL;
  Privileges = 0LL;
  if ( !a2 || !a4 )
    return 1;
  v21 = &v30;
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v21);
  v9 = (__int64)v21;
  *((_QWORD *)v21 + 9) = v29;
  NtfsSetIrpContextVcb(v9, v5[11]);
  NtfsInitializeTopLevelIrp((__int64)v28, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v28);
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 72) + 40LL);
  SeLockSubjectContext(a3);
  if ( (_QWORD *)v5[5] != v5 + 5 )
  {
    do
    {
      v11 = 0LL;
      v24 = 0LL;
      v12 = v5[5];
      v13 = *(_QWORD *)(a1 + 80);
      if ( v13 )
      {
        if ( *(_DWORD *)(v13 + 36) )
        {
          v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 104LL) + 72LL);
          if ( v14 )
          {
            ReferencedSharedSecurity = NtfsCacheSharedSecurityBySecurityId((__int64)v21, v5[11], v14);
            v11 = ReferencedSharedSecurity + 7;
            v24 = ReferencedSharedSecurity + 7;
          }
        }
      }
      if ( !v11 )
      {
        if ( !v5[24] )
          NtfsLoadSecurityDescriptor((__int64)v21, (__int64)v5);
        LOBYTE(v15) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
        if ( v15 )
        {
          ReferencedSharedSecurity = NtfsGetReferencedSharedSecurity((__int64)v5);
          v11 = ReferencedSharedSecurity + 7;
        }
        else
        {
          v11 = (_DWORD *)(v5[24] + 28LL);
        }
        v24 = v11;
      }
      GenericMapping = IoGetFileObjectGenericMapping();
      v17 = SeAccessCheck(v11, a3, 1u, DesiredAccess, 0, &Privileges, GenericMapping, 1, &GrantedAccess, &AccessStatus);
      if ( (_BYTE)NtfsStatusDebugFlags && AccessStatus )
        NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 2035390);
      v7 = ReferencedSharedSecurity;
      v5 = v23;
      if ( ReferencedSharedSecurity )
      {
        NtfsDereferenceSharedSecurity((struct _FAST_MUTEX *)v23[11], &ReferencedSharedSecurity);
        v7 = 0LL;
        ReferencedSharedSecurity = 0LL;
      }
      if ( !v18 )
      {
        v18 = 1;
        if ( byte_1C007133E )
        {
          DesiredAccess &= ~1u;
          if ( !DesiredAccess )
            break;
        }
      }
      v5 = *(_QWORD **)(*(_QWORD *)(v12 - 24) + 168LL);
      v23 = v5;
      if ( !v17 )
        break;
    }
    while ( v5 != v10 );
  }
  if ( v7 )
    NtfsDereferenceSharedSecurity((struct _FAST_MUTEX *)v5[11], &ReferencedSharedSecurity);
  SeUnlockSubjectContext(a3);
  NtfsCleanupIrpContext((__int64)v21, 1LL);
  return v17;
}
