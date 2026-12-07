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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  char v7; // r12
  char v8; // si
  int started; // ebx
  ULONG_PTR v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  unsigned __int64 KeyNodeForKcb; // rax
  unsigned int *v16; // r13
  __int64 v17; // rcx
  _OWORD v19[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v21; // [rsp+B8h] [rbp+58h]

  v20 = 0LL;
  HvpGetCellContextInitialize((__int64)&v20);
  memset(v19, 0, sizeof(v19));
  WORD1(v19[0]) = -1;
  v7 = CmpAcquireShutdownRundown(v5, v4, v6);
  if ( v7 )
  {
    CmpLockRegistry();
    v10 = *(_QWORD *)(a1 + 8);
    v8 = 1;
    v11 = *(_QWORD *)(v10 + 32);
    started = CmpStartKcbStackForTopLayerKcb((__int64)v19, v10);
    if ( started >= 0 )
    {
      CmpLockKcbStackExclusive((__int64)v19);
      started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
      if ( started >= 0 )
      {
        HvLockHiveFlusherShared(v11, v12, v13, v14);
        CmLockHiveSecurityExclusive(v11);
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v10, (unsigned int *)&v20, 1);
        v21 = KeyNodeForKcb;
        *(_QWORD *)(a1 - 8) = 0LL;
        if ( !KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(v11 + 4120) & 0x20) != 0 && *(_DWORD *)(v11 + 1880) )
        {
          a2 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 1896) + 8LL) + 32LL);
        }
        v16 = (unsigned int *)(KeyNodeForKcb + 44);
        started = CmpGetSecurityDescriptorNodeEx(
                    *(_QWORD *)(v10 + 32),
                    *(_DWORD *)(v10 + 40),
                    KeyNodeForKcb,
                    *(_DWORD *)(v10 + 40) >> 31,
                    a2,
                    0,
                    (unsigned int *)(KeyNodeForKcb + 44));
        if ( started >= 0 )
        {
          CmpAssignSecurityToKcb(v10, *v16, 0LL, 1, 0);
          started = 0;
        }
        if ( v21 )
        {
          v17 = *(_QWORD *)(v10 + 32);
          if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v17, (__int64)&v20);
          }
          else
          {
            HvpReleaseCellPaged(v17, (unsigned int *)&v20);
          }
        }
        CmUnlockHiveSecurity(v11);
        HvUnlockHiveFlusherShared(v11);
      }
      CmpUnlockKcbStack((__int64)v19);
    }
  }
  else
  {
    v8 = 0;
    started = -1073741431;
  }
  CmpCleanupKcbStack((__int64)v19);
  if ( v8 )
  {
    CmpUnlockRegistry();
  }
  if ( v7 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
