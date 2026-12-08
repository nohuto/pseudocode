/*
 * XREFs of NtQueryOpenSubKeysEx
 * Callers:
 *     DifNtQueryOpenSubKeysExWrapper
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeParseContext
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpSearchForOpenSubKeys
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByNameEx
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQueryOpenSubKeysEx(POBJECT_ATTRIBUTES TargetKey, ULONG BufferLength, PVOID Buffer, PULONG RequiredSize)
{
  SIZE_T v6; // rdi
  NTSTATUS v8; // ebx
  KPROCESSOR_MODE PreviousMode; // si
  int ULongFromUser; // eax
  __int64 v11; // rcx
  size_t v12; // r15
  _QWORD *v13; // rdi
  char *v14; // rdx
  int v15; // eax
  signed __int64 v16; // r10
  __int64 v17; // r9
  char v19; // [rsp+40h] [rbp-2A8h]
  BOOLEAN v20; // [rsp+42h] [rbp-2A6h]
  PVOID Object; // [rsp+48h] [rbp-2A0h] BYREF
  volatile void *Source[2]; // [rsp+58h] [rbp-290h] BYREF
  __int128 v23; // [rsp+68h] [rbp-280h]
  __int128 v24; // [rsp+78h] [rbp-270h]
  _KAFFINITY_EX v25[2]; // [rsp+88h] [rbp-260h] BYREF

  v6 = BufferLength;
  memset(v25, 0, 72);
  memset_0(&v25[0].StaticBitmap[8], 0, 0x1D0uLL);
  Object = 0LL;
  CmpInitializeParseContext((__int64)&v25[0].StaticBitmap[8]);
  *(_OWORD *)Source = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0;
  CmpInitializeThreadInfo(v25);
  v20 = CmpAcquireShutdownRundown();
  if ( !v20 )
  {
    v8 = STATUS_TOO_LATE;
    goto LABEL_29;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v8 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_29;
  }
  if ( (unsigned int)v6 < 8 )
  {
    v8 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_29;
  }
  if ( (v6 & 1) != 0 )
  {
    goto LABEL_8;
  }
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(RequiredSize);
    RtlWriteULongToUser(RequiredSize, ULongFromUser);
    ProbeForWrite(Buffer, v6, 4u);
  }
  v8 = ObReferenceObjectByNameEx(
         TargetKey,
         0LL,
         131097,
         (POBJECT_TYPE)CmKeyObjectType,
         PreviousMode,
         (__int64)&v25[0].StaticBitmap[8],
         &Object);
  if ( v8 >= 0 )
  {
    LODWORD(Source[0]) = v6;
    v12 = v6;
    Source[1] = CmpAllocateTransientPoolWithQuota(v11, v6, 0x31384D43u);
    if ( Source[1] )
    {
      CmpLockRegistryExclusive();
      v19 = 1;
      v13 = Object;
      v8 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v8 >= 0 )
      {
        if ( (*(_DWORD *)(v13[1] + 184LL) & 0x40000) == 0 )
        {
LABEL_8:
          v8 = STATUS_INVALID_PARAMETER;
          goto LABEL_29;
        }
        *(_DWORD *)Source[1] = 0;
        *(_QWORD *)&v23 = 8LL;
        DWORD2(v23) = 8;
        *((_QWORD *)&v24 + 1) = (char *)Source[1] + v12;
        *(_QWORD *)&v24 = v13;
        CmpAttachToRegistryProcess((PRKAPC_STATE)&v25[0].StaticBitmap[2]);
        CmpSearchForOpenSubKeys((_QWORD *)v13[1], 0, (__int64)Source);
        CmpDetachFromRegistryProcess((__int64)&v25[0].StaticBitmap[2]);
        v8 = DWORD1(v23);
        CmpUnlockRegistry();
        v19 = 0;
        if ( PreviousMode )
        {
          RtlWriteULongToUser(RequiredSize, v23);
        }
        else
        {
          *RequiredSize = v23;
        }
        v14 = (char *)Source[1];
        v15 = *(_DWORD *)Source[1];
        if ( PreviousMode )
        {
          RtlWriteULongToUser(Buffer, v15);
          v14 = (char *)Source[1];
        }
        else
        {
          *(_DWORD *)Buffer = v15;
        }
        if ( v8 >= 0 )
        {
          v16 = v14 - (_BYTE *)Buffer;
          v17 = 0LL;
          if ( *(_DWORD *)v14 )
          {
            do
            {
              *(_QWORD *)&v14[24 * v17 + 24] -= v16;
              v17 = (unsigned int)(v17 + 1);
              v14 = (char *)Source[1];
            }
            while ( (unsigned int)v17 < *(_DWORD *)Source[1] );
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(Buffer, v14, v12);
          }
          else
          {
            RtlCopyVolatileMemory(Buffer, v14, v12);
          }
          v8 = 0;
        }
      }
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
LABEL_29:
  if ( v19 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)&v25[0].StaticBitmap[8], 0);
  if ( v20 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Source[1] )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)Source[1]);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v25);
  return v8;
}
