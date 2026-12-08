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
  BOOLEAN v5; // r12
  NTSTATUS v6; // ebx
  char PreviousMode; // r14
  int ULongFromUser; // eax
  _QWORD **v9; // rdi
  ULONG v10; // ebx
  PVOID Object; // [rsp+48h] [rbp-260h] BYREF
  _KAFFINITY_EX v13[2]; // [rsp+50h] [rbp-258h] BYREF

  memset(v13, 0, 72);
  memset_0(&v13[0].StaticBitmap[9], 0, 0x1D0uLL);
  Object = 0LL;
  CmpInitializeParseContext((__int64)&v13[0].StaticBitmap[9]);
  v4 = 0;
  CmpInitializeThreadInfo(v13);
  v5 = CmpAcquireShutdownRundown();
  if ( v5 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(HandleCount);
      RtlWriteULongToUser(HandleCount, ULongFromUser);
    }
    v6 = ObReferenceObjectByNameEx(
           TargetKey,
           0LL,
           131097,
           (POBJECT_TYPE)CmKeyObjectType,
           PreviousMode,
           (__int64)&v13[0].StaticBitmap[9],
           &Object);
    if ( v6 >= 0 )
    {
      CmpLockRegistryExclusive();
      v4 = 1;
      v9 = (_QWORD **)Object;
      v6 = CmpPerformKeyBodyDeletionCheck((__int64)Object, 0LL);
      if ( v6 >= 0 )
      {
        if ( (v9[1][23] & 0x40000) != 0 )
        {
          CmpAttachToRegistryProcess((PRKAPC_STATE)&v13[0].StaticBitmap[2]);
          v10 = CmpSearchForOpenSubKeys(v9[1], 0, 0LL);
          CmpDetachFromRegistryProcess((__int64)&v13[0].StaticBitmap[2]);
          CmpUnlockRegistry();
          v4 = 0;
          if ( PreviousMode )
          {
            RtlWriteULongToUser(HandleCount, v10);
          }
          else
          {
            *HandleCount = v10;
          }
          v6 = 0;
        }
        else
        {
          v6 = STATUS_INVALID_PARAMETER;
        }
      }
    }
  }
  else
  {
    v6 = STATUS_TOO_LATE;
  }
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupParseContext((__int64)&v13[0].StaticBitmap[9], 0);
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v13);
  return v6;
}
