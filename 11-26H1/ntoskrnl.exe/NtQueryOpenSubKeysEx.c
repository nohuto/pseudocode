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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  NTSTATUS v11; // ebx
  KPROCESSOR_MODE PreviousMode; // si
  int ULongFromUser; // eax
  __int64 v14; // rcx
  size_t v15; // r15
  _QWORD *v16; // rdi
  char *v17; // rdx
  int v18; // eax
  signed __int64 v19; // r10
  __int64 v20; // r9
  char v22; // [rsp+40h] [rbp-2A8h]
  char v23; // [rsp+42h] [rbp-2A6h]
  PVOID Object; // [rsp+48h] [rbp-2A0h] BYREF
  volatile void *Source[2]; // [rsp+58h] [rbp-290h] BYREF
  __int128 v26; // [rsp+68h] [rbp-280h]
  __int128 v27; // [rsp+78h] [rbp-270h]
  _KAFFINITY_EX v28[2]; // [rsp+88h] [rbp-260h] BYREF

  v6 = BufferLength;
  memset(v28, 0, 72);
  memset_0(&v28[0].StaticBitmap[8], 0, 0x1D0uLL);
  Object = 0LL;
  CmpInitializeParseContext((__int64)&v28[0].StaticBitmap[8]);
  *(_OWORD *)Source = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v22 = 0;
  CmpInitializeThreadInfo(v28);
  v23 = CmpAcquireShutdownRundown(v9, v8, v10);
  if ( !v23 )
  {
    v11 = STATUS_TOO_LATE;
    goto LABEL_29;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v11 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_29;
  }
  if ( (unsigned int)v6 < 8 )
  {
    v11 = STATUS_BUFFER_TOO_SMALL;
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
  v11 = ObReferenceObjectByNameEx(
          TargetKey,
          0LL,
          131097,
          (__int64)CmKeyObjectType,
          PreviousMode,
          (__int64)&v28[0].StaticBitmap[8],
          &Object);
  if ( v11 >= 0 )
  {
    LODWORD(Source[0]) = v6;
    v15 = v6;
    Source[1] = CmpAllocateTransientPoolWithQuota(v14, v6, 0x31384D43u);
    if ( Source[1] )
    {
      CmpLockRegistryExclusive();
      v22 = 1;
      v16 = Object;
      v11 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v11 >= 0 )
      {
        if ( (*(_DWORD *)(v16[1] + 184LL) & 0x40000) == 0 )
        {
LABEL_8:
          v11 = STATUS_INVALID_PARAMETER;
          goto LABEL_29;
        }
        *(_DWORD *)Source[1] = 0;
        *(_QWORD *)&v26 = 8LL;
        DWORD2(v26) = 8;
        *((_QWORD *)&v27 + 1) = (char *)Source[1] + v15;
        *(_QWORD *)&v27 = v16;
        CmpAttachToRegistryProcess((PRKAPC_STATE)&v28[0].StaticBitmap[2]);
        CmpSearchForOpenSubKeys((_QWORD *)v16[1], 0, (__int64)Source);
        CmpDetachFromRegistryProcess((__int64)&v28[0].StaticBitmap[2]);
        v11 = DWORD1(v26);
        CmpUnlockRegistry();
        v22 = 0;
        if ( PreviousMode )
        {
          RtlWriteULongToUser(RequiredSize, v26);
        }
        else
        {
          *RequiredSize = v26;
        }
        v17 = (char *)Source[1];
        v18 = *(_DWORD *)Source[1];
        if ( PreviousMode )
        {
          RtlWriteULongToUser(Buffer, v18);
          v17 = (char *)Source[1];
        }
        else
        {
          *(_DWORD *)Buffer = v18;
        }
        if ( v11 >= 0 )
        {
          v19 = v17 - (_BYTE *)Buffer;
          v20 = 0LL;
          if ( *(_DWORD *)v17 )
          {
            do
            {
              *(_QWORD *)&v17[24 * v20 + 24] -= v19;
              v20 = (unsigned int)(v20 + 1);
              v17 = (char *)Source[1];
            }
            while ( (unsigned int)v20 < *(_DWORD *)Source[1] );
          }
          if ( PreviousMode )
          {
            RtlCopyToUser(Buffer, v17, v15);
          }
          else
          {
            RtlCopyVolatileMemory(Buffer, v17, v15);
          }
          v11 = 0;
        }
      }
    }
    else
    {
      v11 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
LABEL_29:
  if ( v22 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)&v28[0].StaticBitmap[8], 0);
  if ( v23 )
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
  CmCleanupThreadInfo((_KAFFINITY_EX **)v28);
  return v11;
}
