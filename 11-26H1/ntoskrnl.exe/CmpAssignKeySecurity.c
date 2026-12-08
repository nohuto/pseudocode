/*
 * XREFs of CmpAssignKeySecurity
 * Callers:
 *     CmpSecurityMethod
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpAcquireShutdownRundown
 *     CmpAssignSecurityToKcb
 *     CmpCleanupKcbStack
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLockKcbStackExclusive
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmUnlockHiveSecurity
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmpAssignKeySecurity(__int64 a1, _DWORD *a2)
{
  BOOLEAN v4; // r12
  char v5; // si
  int started; // ebx
  ULONG_PTR v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  unsigned __int64 KeyNodeForKcb; // rax
  unsigned int *v13; // r13
  __int64 v14; // rcx
  _OWORD v16[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v18; // [rsp+B8h] [rbp+58h]

  v17 = 0LL;
  HvpGetCellContextInitialize((__int64)&v17);
  memset(v16, 0, sizeof(v16));
  WORD1(v16[0]) = -1;
  v4 = CmpAcquireShutdownRundown();
  if ( v4 )
  {
    CmpLockRegistry();
    v7 = *(_QWORD *)(a1 + 8);
    v5 = 1;
    v8 = *(_QWORD *)(v7 + 32);
    started = CmpStartKcbStackForTopLayerKcb((__int64)v16, v7);
    if ( started >= 0 )
    {
      CmpLockKcbStackExclusive((__int64)v16);
      started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
      if ( started >= 0 )
      {
        HvLockHiveFlusherShared(v8, v9, v10, v11);
        CmLockHiveSecurityExclusive(v8);
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v7, (unsigned int *)&v17, 1);
        v18 = KeyNodeForKcb;
        *(_QWORD *)(a1 - 8) = 0LL;
        if ( !KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(v8 + 4120) & 0x20) != 0 && *(_DWORD *)(v8 + 1880) )
        {
          a2 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 1896) + 8LL) + 32LL);
        }
        v13 = (unsigned int *)(KeyNodeForKcb + 44);
        started = CmpGetSecurityDescriptorNodeEx(
                    *(_QWORD *)(v7 + 32),
                    *(_DWORD *)(v7 + 40),
                    KeyNodeForKcb,
                    *(_DWORD *)(v7 + 40) >> 31,
                    a2,
                    0,
                    (unsigned int *)(KeyNodeForKcb + 44));
        if ( started >= 0 )
        {
          CmpAssignSecurityToKcb(v7, *v13, 0LL, 1, 0);
          started = 0;
        }
        if ( v18 )
        {
          v14 = *(_QWORD *)(v7 + 32);
          if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v14, (__int64)&v17);
          }
          else
          {
            HvpReleaseCellPaged(v14, (unsigned int *)&v17);
          }
        }
        CmUnlockHiveSecurity(v8);
        HvUnlockHiveFlusherShared(v8);
      }
      CmpUnlockKcbStack((__int64)v16);
    }
  }
  else
  {
    v5 = 0;
    started = -1073741431;
  }
  CmpCleanupKcbStack((__int64)v16);
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  if ( v4 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
