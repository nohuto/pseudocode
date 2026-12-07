/*
 * XREFs of CmReplaceKey
 * Callers:
 *     NtReplaceKey
 * Callees:
 *     __security_check_cookie
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpCmdHiveOpen
 *     CmpCmdRenameHive
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpLockRegistry
 *     CmpPreserveSystemHiveData
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 *     ZwFlushBuffersFile
 */

__int64 __fastcall CmReplaceKey(ULONG_PTR BugCheckParameter3, __int64 a2, UNICODE_STRING *a3, const void **a4)
{
  struct _PRIVILEGE_SET *Pool; // rax
  struct _PRIVILEGE_SET *v8; // r12
  int v9; // ebx
  char v10; // r14
  int v11; // eax
  ULONG_PTR v12; // rsi
  char v13; // r15
  char v15[8]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR v16; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-90h] BYREF
  const void *ObjectInformation[64]; // [rsp+A0h] [rbp-60h] BYREF

  v15[0] = 0;
  v16 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  v8 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  v10 = 0;
  v11 = CmpCmdHiveOpen(a3, 0, v15, &v16, 18415617, 0, 0LL, 0LL, (__int64)Pool);
  v12 = v16;
  v9 = v11;
  if ( v11 >= 0 )
  {
    v13 = 0;
    CmpAttachToRegistryProcess(&ApcState);
    v10 = 1;
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(BugCheckParameter3);
    if ( (*(_DWORD *)(BugCheckParameter3 + 160) & 4) != 0 )
    {
LABEL_5:
      v9 = -1073741611;
      goto LABEL_18;
    }
    if ( (*(_DWORD *)(BugCheckParameter3 + 4120) & 0x20) != 0 )
    {
      goto LABEL_7;
    }
    if ( BugCheckParameter3 == qword_140E09B30 )
    {
      v9 = CmpPreserveSystemHiveData(BugCheckParameter3, v12);
      if ( v9 < 0 )
      {
LABEL_18:
        HvUnlockHiveFlusherExclusive(BugCheckParameter3);
        CmpUnlockRegistry();
        if ( v13 )
        {
          CmpFinishBeingActiveFlusherAndReconciler(BugCheckParameter3);
        }
        goto LABEL_20;
      }
    }
    HvUnlockHiveFlusherExclusive(BugCheckParameter3);
    CmpUnlockRegistry();
    v9 = CmpFlushHive(v12, 12);
    if ( v9 >= 0 )
    {
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      v10 = 0;
      CmpBecomeActiveFlusherAndReconciler(BugCheckParameter3);
      v13 = 1;
      CmpLockRegistry();
      HvLockHiveFlusherExclusive(BugCheckParameter3);
      if ( (*(_DWORD *)(BugCheckParameter3 + 160) & 4) != 0 )
      {
        goto LABEL_5;
      }
      if ( (*(_DWORD *)(BugCheckParameter3 + 4120) & 0x20) == 0 )
      {
        v9 = CmpCmdRenameHive(*(HANDLE *)(BugCheckParameter3 + 1544), ObjectInformation, a4, 0x200u, 0);
        if ( v9 >= 0 )
        {
          *(_DWORD *)(BugCheckParameter3 + 160) |= 4u;
          v9 = CmpCmdRenameHive(*(HANDLE *)(v12 + 1544), 0LL, ObjectInformation, 0, 0);
          if ( v9 < 0 || (v9 = ZwFlushBuffersFile(*(HANDLE *)(v12 + 1544), &IoStatusBlock), v9 < 0) )
          {
            if ( CmpCmdRenameHive(*(HANDLE *)(BugCheckParameter3 + 1544), 0LL, ObjectInformation, 0, 0) < 0 )
            {
              v9 = -1073741492;
            }
          }
        }
        goto LABEL_18;
      }
LABEL_7:
      v9 = -1073741811;
      goto LABEL_18;
    }
  }
LABEL_20:
  if ( v12 )
  {
    if ( !v10 )
    {
      CmpAttachToRegistryProcess(&ApcState);
      v10 = 1;
    }
    if ( v9 >= 0 )
    {
      *(_OWORD *)(v12 + 1544) = 0LL;
      *(_OWORD *)(v12 + 1560) = 0LL;
      *(_OWORD *)(v12 + 1576) = 0LL;
    }
    CmpDestroyHive((char *)v12);
  }
  if ( v10 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  CmSiFreeMemory(v8);
  return (unsigned int)v9;
}
