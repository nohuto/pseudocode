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
  __int64 v5; // rbx
  __int64 *v9; // r14
  char i; // r12
  __int64 v11; // rdi
  int AccessStateFromSubjectContext; // ebx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  BOOLEAN v19; // [rsp+40h] [rbp-C0h] BYREF
  char v20; // [rsp+41h] [rbp-BFh] BYREF
  char v21; // [rsp+42h] [rbp-BEh]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int128 v26; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[48]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v28[18]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-8h]
  _KAPC_STATE ApcState; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v31[20]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v32[28]; // [rsp+350h] [rbp+250h] BYREF

  v5 = a5;
  v21 = a2;
  v25 = a5;
  v19 = 0;
  v23 = 0LL;
  v20 = 0;
  DestinationString = 0LL;
  memset_0(v28, 0, 0x1D0uLL);
  memset(&ApcState, 0, sizeof(ApcState));
  v26 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  memset_0(v32, 0, sizeof(v32));
  memset(v27, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v9 = *a1;
  CmpInitializeParseContext((__int64)v28);
  v24 = 0LL;
  CmpInitializeDelayDerefContext(&v26);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  for ( i = 0; ; i = 1 )
  {
    v11 = v9[1];
    CmpLockKcbExclusive(v11);
    if ( !KCBNeedsVirtualImage(v9[1], (__int64)a4, v5) )
    {
LABEL_3:
      AccessStateFromSubjectContext = -1073741790;
LABEL_4:
      CmpUnlockKcb((char *)v11);
      CmpUnlockRegistry();
      goto LABEL_5;
    }
    AccessStateFromSubjectContext = CmpPerformKeyBodyDeletionCheck((__int64)v9, 0LL);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_4;
    }
    if ( CmpReparseToVirtualPath(v11, v15, a4, &DestinationString) )
    {
      CmpUnlockKcb((char *)v11);
      goto LABEL_28;
    }
    if ( (*(_DWORD *)(v11 + 184) & 0x20) != 0 )
    {
      goto LABEL_3;
    }
    AccessStateFromSubjectContext = CmpCheckAdminAccess(
                                      a3,
                                      (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v11 + 88) + 32LL),
                                      (__int64)a4,
                                      &v19);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_4;
    }
    if ( !v19 )
    {
      goto LABEL_3;
    }
    v16 = CmpReplicateKeyToVirtual((char *)v11, a4, i, &v23);
    AccessStateFromSubjectContext = v16;
    if ( v16 != -1073741739 )
    {
      break;
    }
    CmpUnlockKcb((char *)v11);
    CmpUnlockRegistry();
    CmpLockRegistryExclusive();
    v5 = v25;
  }
  if ( v16 < 0 )
  {
    goto LABEL_4;
  }
  AccessStateFromSubjectContext = CmpExamineSaclForAuditEvent(
                                    (void *)(*(_QWORD *)(v11 + 88) + 32LL),
                                    (__int64 *)a4,
                                    &v20);
  if ( AccessStateFromSubjectContext < 0 )
  {
    goto LABEL_4;
  }
  if ( v20 )
  {
    AccessStateFromSubjectContext = CmpReportAuditVirtualizationEvent(v11, (__int64)a4);
    if ( AccessStateFromSubjectContext < 0 )
    {
      goto LABEL_4;
    }
  }
  if ( !CmpReparseToVirtualPath(v11, v17, a4, &DestinationString) )
  {
    AccessStateFromSubjectContext = -1073741670;
    goto LABEL_4;
  }
  CmpUnlockKcb((char *)v11);
  CmpSearchKeyControlBlockTreeEx((__int64)CmpSyncKcbCacheForHive, v23, (__int64)&v26, 0LL, 1);
LABEL_28:
  CmpDrainDelayDerefContext(&v26, 0);
  CmpUnlockRegistry();
  v28[0] = 8;
  v29 = v9[7];
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(
                                    (__int64)a4,
                                    v31,
                                    v32,
                                    a3,
                                    (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    v14 = 1600;
    *(_DWORD *)v27 = 48;
    *(_QWORD *)&v27[8] = 0LL;
    if ( v21 != 1 )
    {
      v14 = 576;
    }
    *(_DWORD *)&v27[24] = v14;
    *(_QWORD *)&v27[16] = &DestinationString;
    *(_OWORD *)&v27[32] = 0LL;
    AccessStateFromSubjectContext = CmObReferenceObjectByName(v27, (__int64)v31, a3, v18, 0, (__int64)v28, &v24);
    if ( AccessStateFromSubjectContext >= 0 )
    {
      *a1 = v24;
      ObfDereferenceObject(v9);
      AccessStateFromSubjectContext = 0;
    }
    SeDeleteAccessState((__int64)v31);
  }
LABEL_5:
  CmpCleanupParseContext((__int64)v28, 0);
  if ( DestinationString.Buffer )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)AccessStateFromSubjectContext;
}
