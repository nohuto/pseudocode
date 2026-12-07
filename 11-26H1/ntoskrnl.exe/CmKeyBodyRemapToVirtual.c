/*
 * XREFs of CmKeyBodyRemapToVirtual
 * Callers:
 *     NtDeleteKey
 *     NtDeleteValueKey
 * Callees:
 *     __security_check_cookie
 *     CmObReferenceObjectByName
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeParseContext
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReparseToVirtualPath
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

__int64 __fastcall CmKeyBodyRemapToVirtual(__int64 *a1, char a2, int a3, int *a4, _DWORD *a5)
{
  __int64 v8; // rsi
  __int64 v9; // rdi
  int AccessStateFromSubjectContext; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // r9
  int v15; // eax
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[48]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v20[18]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-28h]
  _KAPC_STATE ApcState; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v23[20]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v24[28]; // [rsp+330h] [rbp+230h] BYREF

  memset_0(v20, 0, 0x1D0uLL);
  DestinationString = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(v23, 0, sizeof(v23));
  memset_0(v24, 0, sizeof(v24));
  memset(v19, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeParseContext((__int64)v20);
  v8 = *a1;
  v17 = 0LL;
  v9 = *(_QWORD *)(v8 + 8);
  if ( *(_WORD *)(v9 + 66)
    || (*(_BYTE *)(v8 + 48) & 0x10) != 0
    || !KCBNeedsVirtualImage(*(_QWORD *)(v8 + 8), (__int64)a4, (__int64)a5)
    || (v11 = *(_DWORD *)(v9 + 184), (v11 & 0x800000) == 0)
    || (v11 & 0x20) != 0 )
  {
    AccessStateFromSubjectContext = -1073741790;
    goto LABEL_12;
  }
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  CmpLockKcbShared(v9);
  AccessStateFromSubjectContext = CmpPerformKeyBodyDeletionCheck(v8, 0LL);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    if ( CmpReparseToVirtualPath(v9, v12, a4, &DestinationString) )
    {
      CmpUnlockKcb(*(char **)(*a1 + 8));
      CmpUnlockRegistry();
      v20[4] = *a5;
      v20[0] = 8;
      v21 = *(_QWORD *)(v8 + 56);
      AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(
                                        (__int64)a4,
                                        v23,
                                        v24,
                                        a3,
                                        (_DWORD *)CmKeyObjectType + 19);
      if ( AccessStateFromSubjectContext >= 0 )
      {
        v15 = 1600;
        *(_DWORD *)v19 = 48;
        *(_QWORD *)&v19[8] = 0LL;
        if ( a2 != 1 )
        {
          v15 = 576;
        }
        *(_DWORD *)&v19[24] = v15;
        *(_QWORD *)&v19[16] = &DestinationString;
        *(_OWORD *)&v19[32] = 0LL;
        if ( (int)CmObReferenceObjectByName(v19, (__int64)v23, a3, v14, 0, (__int64)v20, &v17) >= 0 )
        {
          *a1 = v17;
          ObfDereferenceObject((PVOID)v8);
          AccessStateFromSubjectContext = 0;
        }
        else
        {
          AccessStateFromSubjectContext = -1073741790;
        }
        SeDeleteAccessState((__int64)v23);
      }
      goto LABEL_11;
    }
    AccessStateFromSubjectContext = 0;
  }
  CmpUnlockKcb((char *)v9);
  CmpUnlockRegistry();
LABEL_11:
  CmpDetachFromRegistryProcess((__int64)&ApcState);
LABEL_12:
  if ( DestinationString.Buffer )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  CmpCleanupParseContext((__int64)v20, 0);
  return (unsigned int)AccessStateFromSubjectContext;
}
