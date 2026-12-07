/*
 * XREFs of NtQueryOpenSubKeys
 * Callers:
 *     DifNtQueryOpenSubKeysWrapper
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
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
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByNameEx
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryOpenSubKeys(POBJECT_ATTRIBUTES TargetKey, PULONG HandleCount)
{
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // r12
  NTSTATUS v9; // ebx
  char PreviousMode; // r14
  int ULongFromUser; // eax
  _QWORD **v12; // rdi
  ULONG v13; // ebx
  PVOID Object; // [rsp+48h] [rbp-260h] BYREF
  _KAFFINITY_EX v16[2]; // [rsp+50h] [rbp-258h] BYREF

  memset(v16, 0, 72);
  memset_0(&v16[0].StaticBitmap[9], 0, 0x1D0uLL);
  Object = 0LL;
  CmpInitializeParseContext((__int64)&v16[0].StaticBitmap[9]);
  v4 = 0;
  CmpInitializeThreadInfo(v16);
  v8 = CmpAcquireShutdownRundown(v6, v5, v7);
  if ( v8 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(HandleCount);
      RtlWriteULongToUser(HandleCount, ULongFromUser);
    }
    v9 = ObReferenceObjectByNameEx(
           TargetKey,
           0LL,
           131097,
           (__int64)CmKeyObjectType,
           PreviousMode,
           (__int64)&v16[0].StaticBitmap[9],
           &Object);
    if ( v9 >= 0 )
    {
      CmpLockRegistryExclusive();
      v4 = 1;
      v12 = (_QWORD **)Object;
      v9 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v9 >= 0 )
      {
        if ( (v12[1][23] & 0x40000) != 0 )
        {
          CmpAttachToRegistryProcess((PRKAPC_STATE)&v16[0].StaticBitmap[2]);
          v13 = CmpSearchForOpenSubKeys(v12[1], 0, 0LL);
          CmpDetachFromRegistryProcess((__int64)&v16[0].StaticBitmap[2]);
          CmpUnlockRegistry();
          v4 = 0;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(HandleCount, v13);
          }
          else
          {
            *HandleCount = v13;
          }
          v9 = 0;
        }
        else
        {
          v9 = STATUS_INVALID_PARAMETER;
        }
      }
    }
  }
  else
  {
    v9 = STATUS_TOO_LATE;
  }
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)&v16[0].StaticBitmap[9], 0);
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v16);
  return v9;
}
