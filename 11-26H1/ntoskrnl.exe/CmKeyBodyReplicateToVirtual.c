/*
 * XREFs of CmKeyBodyReplicateToVirtual
 * Callers:
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     __security_check_cookie
 *     CmObReferenceObjectByName
 *     CmpAttachToRegistryProcess
 *     CmpCheckAdminAccess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpExamineSaclForAuditEvent
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeParseContext
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReparseToVirtualPath
 *     CmpReplicateKeyToVirtual
 *     CmpReportAuditVirtualizationEvent
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     KCBNeedsVirtualImage
 *     memset_0
 *     ObfDereferenceObject
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     SeCreateAccessStateFromSubjectContext
 *     SeDeleteAccessState
 */

__int64 __fastcall CmKeyBodyReplicateToVirtual(__int64 **a1, char a2, ACCESS_MASK a3, int *a4, __int64 a5)
{
  __int64 *v8; // r14
  char i; // r12
  __int64 v10; // rdi
  int AccessStateFromSubjectContext; // ebx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r9
  BOOLEAN v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+41h] [rbp-BFh] BYREF
  char v20; // [rsp+42h] [rbp-BEh]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v22; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[48]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v26[18]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-8h]
  _KAPC_STATE ApcState; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v29[20]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v30[28]; // [rsp+350h] [rbp+250h] BYREF

  v20 = a2;
  v23[1] = a5;
  v18 = 0;
  v22 = 0LL;
  v19 = 0;
  DestinationString = 0LL;
  memset_0(v26, 0, 0x1D0uLL);
  memset(&ApcState, 0, sizeof(ApcState));
  v24 = 0LL;
  memset_0(v29, 0, sizeof(v29));
  memset_0(v30, 0, sizeof(v30));
  memset(v25, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v8 = *a1;
  CmpInitializeParseContext((__int64)v26);
  v23[0] = 0LL;
  CmpInitializeDelayDerefContext(&v24);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  for ( i = 0; ; i = 1 )
  {
    v10 = v8[1];
    CmpLockKcbExclusive(v10);
    if ( !KCBNeedsVirtualImage(v8[1]) )
    {
LABEL_3:
      AccessStateFromSubjectContext = -1073741790;
LABEL_4:
      CmpUnlockKcb((char *)v10);
      CmpUnlockRegistry();
      goto LABEL_5;
    }
    AccessStateFromSubjectContext = CmpPerformKeyBodyDeletionCheck((__int64)v8, 0LL);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_4;
    }
    if ( CmpReparseToVirtualPath(v10, v14, a4, &DestinationString) )
    {
      CmpUnlockKcb((char *)v10);
      goto LABEL_28;
    }
    if ( (*(_DWORD *)(v10 + 184) & 0x20) != 0 )
    {
      goto LABEL_3;
    }
    AccessStateFromSubjectContext = CmpCheckAdminAccess(
                                      a3,
                                      (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v10 + 88) + 32LL),
                                      (__int64)a4,
                                      &v18);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_4;
    }
    if ( !v18 )
    {
      goto LABEL_3;
    }
    v15 = CmpReplicateKeyToVirtual((char *)v10, a4, i, &v22);
    AccessStateFromSubjectContext = v15;
    if ( v15 != -1073741739 )
    {
      break;
    }
    CmpUnlockKcb((char *)v10);
    CmpUnlockRegistry();
    CmpLockRegistryExclusive();
  }
  if ( v15 < 0 )
  {
    goto LABEL_4;
  }
  AccessStateFromSubjectContext = CmpExamineSaclForAuditEvent(
                                    (void *)(*(_QWORD *)(v10 + 88) + 32LL),
                                    (__int64 *)a4,
                                    &v19);
  if ( AccessStateFromSubjectContext < 0 )
  {
    goto LABEL_4;
  }
  if ( v19 )
  {
    AccessStateFromSubjectContext = CmpReportAuditVirtualizationEvent(v10, (__int64)a4);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_4;
    }
  }
  if ( !CmpReparseToVirtualPath(v10, v16, a4, &DestinationString) )
  {
    AccessStateFromSubjectContext = -1073741670;
    goto LABEL_4;
  }
  CmpUnlockKcb((char *)v10);
  CmpSearchKeyControlBlockTreeEx((__int64)CmpSyncKcbCacheForHive, v22, (__int64)&v24, 0LL, 1);
LABEL_28:
  CmpDrainDelayDerefContext(&v24, 0);
  CmpUnlockRegistry();
  v26[0] = 8;
  v27 = v8[7];
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(
                                    (__int64)a4,
                                    v29,
                                    v30,
                                    a3,
                                    (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    v13 = 1600;
    *(_DWORD *)v25 = 48;
    *(_QWORD *)&v25[8] = 0LL;
    if ( v20 != 1 )
    {
      v13 = 576;
    }
    *(_DWORD *)&v25[24] = v13;
    *(_QWORD *)&v25[16] = &DestinationString;
    *(_OWORD *)&v25[32] = 0LL;
    AccessStateFromSubjectContext = CmObReferenceObjectByName(v25, (__int64)v29, a3, v17, 0, (__int64)v26, v23);
    if ( AccessStateFromSubjectContext >= 0 )
    {
      *a1 = (__int64 *)v23[0];
      ObfDereferenceObject(v8);
      AccessStateFromSubjectContext = 0;
    }
    SeDeleteAccessState((__int64)v29);
  }
LABEL_5:
  CmpCleanupParseContext((__int64)v26, 0);
  if ( DestinationString.Buffer )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)AccessStateFromSubjectContext;
}
