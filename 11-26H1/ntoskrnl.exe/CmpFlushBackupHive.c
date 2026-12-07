/*
 * XREFs of CmpFlushBackupHive
 * Callers:
 *     CmpSyncNextBackupHive
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCmdHiveOpen
 *     CmpCmdRenameHive
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpFreeOffsetArray
 *     CmpInitBackupHive
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     CmpWriteOffsetArrayToFile
 *     HvAllocateOffsetArraysForHiveSnapshot
 *     HvLockHiveFlusherExclusive
 *     HvSnapshotHiveToOffsetArray
 *     HvUnlockHiveFlusherExclusive
 *     memset_0
 *     RtlAppendStringToString
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwSetInformationFile
 *     ZwSetInformationObject
 */

__int64 __fastcall CmpFlushBackupHive(unsigned int a1)
{
  __int64 v1; // rbx
  int v2; // esi
  __int64 v3; // rbx
  wchar_t *v4; // rdi
  void *v5; // r14
  int v6; // edx
  PVOID *v7; // rsi
  __int64 v8; // rcx
  NTSTATUS v9; // ebx
  void *v10; // rcx
  char *v11; // rbx
  void *v12; // rcx
  unsigned int ObjectInformation; // [rsp+50h] [rbp-B0h] BYREF
  char FileInformation[4]; // [rsp+54h] [rbp-ACh] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  STRING Destination; // [rsp+60h] [rbp-A0h] BYREF
  int v18[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v23[432]; // [rsp+D0h] [rbp-30h] BYREF
  char v24; // [rsp+280h] [rbp+180h] BYREF

  v1 = a1;
  FileInformation[0] = 1;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  P = 0LL;
  ObjectInformation = 0;
  DestinationString = 0LL;
  *(_QWORD *)v18 = 0LL;
  v16 = 0;
  IoStatusBlock = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(v23, 0, sizeof(v23));
  if ( !CmpDoIdleProcessing )
  {
    return (unsigned int)-1073741431;
  }
  *(_DWORD *)&Destination.Length = 0x800000;
  v3 = 23 * v1;
  Destination.Buffer = &v24;
  v4 = CmpMachineHiveList[v3 + 6];
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\Config\\RegBack\\");
  RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
  RtlInitUnicodeString(&DestinationString, CmpMachineHiveList[v3]);
  RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
  RtlAppendUnicodeToString((PUNICODE_STRING)&Destination, L".OLD");
  v5 = (void *)*((_QWORD *)v4 + 196);
  if ( v5 )
  {
    v2 = CmpCmdRenameHive(v5, 0LL, (const void **)&Destination, 0, 1);
    if ( v2 >= 0 )
    {
      Destination.Length -= 8;
      *((_QWORD *)v4 + 196) = 0LL;
      if ( CmpInitBackupHive((__int64)v4, CmpMachineHiveList[v3]) >= 0 )
      {
        CmpAttachToRegistryProcess(&ApcState);
        CmpLockRegistry();
        HvLockHiveFlusherExclusive((__int64)v4);
        if ( (int)HvAllocateOffsetArraysForHiveSnapshot((__int64)v4, &ObjectInformation, v18, (unsigned int *)&v16) < 0
          || (v7 = *(PVOID **)v18, (int)HvSnapshotHiveToOffsetArray((__int64)v4, v6, *(__int64 *)v18) < 0) )
        {
          HvUnlockHiveFlusherExclusive((__int64)v4);
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
        }
        else
        {
          HvUnlockHiveFlusherExclusive((__int64)v4);
          CmpUnlockRegistry();
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          v9 = CmpWriteOffsetArrayToFile(v8, ObjectInformation, (__int64)v7, v16, *((HANDLE *)v4 + 196));
          CmpFreeOffsetArray(ObjectInformation, v7);
          if ( v9 >= 0 )
          {
            v10 = (void *)*((_QWORD *)v4 + 196);
            LOWORD(ObjectInformation) = 0;
            ZwSetInformationObject(v10, ObjectHandleFlagInformation, &ObjectInformation, 2u);
            ZwClose(*((HANDLE *)v4 + 196));
            *((_QWORD *)v4 + 196) = 0LL;
            LOBYTE(ObjectInformation) = 0;
            v2 = CmpCmdHiveOpen(
                   (UNICODE_STRING *)&Destination,
                   0,
                   (char *)&ObjectInformation,
                   &P,
                   18415617,
                   0,
                   0LL,
                   0LL,
                   (__int64)v23);
            if ( v2 >= 0 )
            {
              v11 = (char *)P;
              *((_QWORD *)v4 + 196) = *((_QWORD *)P + 193);
              *((_QWORD *)v11 + 193) = 0LL;
              CmpAttachToRegistryProcess(&ApcState);
              CmpDestroyHive(v11);
              CmpDetachFromRegistryProcess((__int64)&ApcState);
              ZwSetInformationFile(v5, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation);
              LOWORD(ObjectInformation) = 0;
              ZwSetInformationObject(v5, ObjectHandleFlagInformation, &ObjectInformation, 2u);
              ZwClose(v5);
              return (unsigned int)v2;
            }
          }
        }
      }
      v12 = (void *)*((_QWORD *)v4 + 196);
      if ( v12 )
      {
        LOWORD(ObjectInformation) = 0;
        ZwSetInformationObject(v12, ObjectHandleFlagInformation, &ObjectInformation, 2u);
        ZwClose(*((HANDLE *)v4 + 196));
        *((_QWORD *)v4 + 196) = 0LL;
      }
      v2 = CmpCmdRenameHive(v5, 0LL, (const void **)&Destination, 0, 1);
      if ( v2 >= 0 )
      {
        *((_QWORD *)v4 + 196) = v5;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return (unsigned int)v2;
}
