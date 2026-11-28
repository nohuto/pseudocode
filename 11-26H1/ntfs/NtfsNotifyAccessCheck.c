/*
 * XREFs of NtfsNotifyAccessCheck @ 0x1400E9918
 * Callers:
 *     NtfsNotifyTraverseCheck @ 0x1400E9CE0 (NtfsNotifyTraverseCheck.c)
 *     NtfsNotifyTraverseCheckEx @ 0x1400E9D00 (NtfsNotifyTraverseCheckEx.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsTelemetryDirChangeNotifyResultFiltered @ 0x1400F5CC8 (NtfsTelemetryDirChangeNotifyResultFiltered.c)
 *     NtfsLoadSecurityDescriptor @ 0x140193964 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 */

BOOLEAN __fastcall NtfsNotifyAccessCheck(__int64 a1, _QWORD *a2, struct _SECURITY_SUBJECT_CONTEXT *a3, ACCESS_MASK a4)
{
  BOOLEAN v7; // r14
  volatile signed __int32 *v8; // rsi
  __int64 v9; // r13
  void *v10; // r14
  __int64 v11; // rax
  __int64 v12; // r8
  GENERIC_MAPPING *GenericMapping; // rax
  char v15; // [rsp+50h] [rbp-3D8h]
  volatile signed __int32 *v16; // [rsp+58h] [rbp-3D0h] BYREF
  NTSTATUS AccessStatus; // [rsp+60h] [rbp-3C8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-3C4h] BYREF
  _BYTE *v19; // [rsp+68h] [rbp-3C0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-3B8h]
  volatile signed __int32 *v21; // [rsp+78h] [rbp-3B0h]
  ACCESS_MASK v22; // [rsp+80h] [rbp-3A8h]
  PPRIVILEGE_SET Privileges; // [rsp+90h] [rbp-398h] BYREF
  __int64 v24; // [rsp+98h] [rbp-390h]
  _QWORD *v25; // [rsp+A0h] [rbp-388h]
  struct _SECURITY_SUBJECT_CONTEXT *v26; // [rsp+A8h] [rbp-380h]
  _OWORD v27[2]; // [rsp+B0h] [rbp-378h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-358h]
  _BYTE v29[208]; // [rsp+E0h] [rbp-348h] BYREF
  _BYTE v30[560]; // [rsp+1B0h] [rbp-278h] BYREF

  v20 = a1;
  v26 = a3;
  memset(v27, 0, sizeof(v27));
  v28 = 0LL;
  memset(v29, 0, sizeof(v29));
  v7 = 1;
  v15 = 0;
  GrantedAccess = 0;
  AccessStatus = 0;
  v8 = 0LL;
  v16 = 0LL;
  Privileges = 0LL;
  if ( !a2 || !a4 )
    return v7;
  v19 = v30;
  memset(v30, 0, 0x228uLL);
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v19);
  v9 = (__int64)v19;
  *((_QWORD *)v19 + 14) = v29;
  NtfsSetIrpContextVcb(v9, a2[12]);
  NtfsInitializeTopLevelIrp((__int64)v27, 1, *(_QWORD *)(v9 + 104));
  NtfsUpdateIrpContextWithTopLevel(v9, (__int64)v27);
  v25 = *(_QWORD **)(*(_QWORD *)(v20 + 72) + 48LL);
  SeLockSubjectContext(a3);
  if ( (_QWORD *)a2[6] == a2 + 6 )
    goto LABEL_37;
  while ( 1 )
  {
    v10 = 0LL;
    v21 = 0LL;
    v24 = a2[6];
    v11 = *(_QWORD *)(v20 + 80);
    if ( v11 )
    {
      if ( *(_DWORD *)(v11 + 36) )
      {
        v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 104LL) + 72LL);
        if ( (_DWORD)v12 )
        {
          v8 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(v9, a2[12], v12);
          v16 = v8;
          v10 = (void *)(v8 + 7);
          v21 = v8 + 7;
        }
      }
    }
    if ( !v10 )
    {
      if ( !a2[26] )
        NtfsLoadSecurityDescriptor(v9, a2);
      ExAcquirePushLockSharedEx(a2 + 27, 0LL);
      v8 = (volatile signed __int32 *)a2[26];
      v16 = v8;
      if ( _InterlockedIncrement(v8) <= 1 )
        __fastfail(0xEu);
      ExReleasePushLockEx(a2 + 27, 0LL);
      v10 = (void *)(v8 + 7);
      v21 = v8 + 7;
    }
    GenericMapping = IoGetFileObjectGenericMapping();
    v7 = SeAccessCheck(v10, a3, 1u, a4, 0, &Privileges, GenericMapping, 1, &GrantedAccess, &AccessStatus);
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
      NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F10EEu);
    }
    if ( v8 )
    {
      NtfsDereferenceSharedSecurity(&v16);
      v8 = 0LL;
      v16 = 0LL;
    }
    if ( !v15 )
    {
      v15 = 1;
      if ( byte_140099E7E )
        break;
    }
LABEL_35:
    a2 = *(_QWORD **)(*(_QWORD *)(v24 - 32) + 184LL);
    if ( !v7 || a2 == v25 )
      goto LABEL_37;
  }
  if ( v7 || (a4 & 0x20) != 0 && (GrantedAccess & 0x20) == 0 )
  {
    a4 &= ~1u;
    v22 = a4;
    if ( !a4 )
      goto LABEL_37;
    goto LABEL_35;
  }
  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryDirChangeNotifyResultFiltered(a2[12]);
LABEL_37:
  SeUnlockSubjectContext(a3);
  NtfsCleanupIrpContext(v9, 1);
  return v7;
}
