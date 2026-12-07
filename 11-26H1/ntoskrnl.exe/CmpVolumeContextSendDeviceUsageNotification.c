/*
 * XREFs of CmpVolumeContextSendDeviceUsageNotification
 * Callers:
 *     CmpHandlePageFileOpenNotification
 * Callees:
 *     CmpVolumeContextLockExclusive
 *     CmpVolumeContextLockShared
 *     CmpVolumeContextUnlockExclusive
 *     CmpVolumeContextUnlockShared
 *     KeLeaveCriticalRegion
 *     PiPagePathSetState
 */

__int64 __fastcall CmpVolumeContextSendDeviceUsageNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  int v6; // edi
  char v7; // si

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( *(_QWORD *)(a1 + 48) )
  {
    CmpVolumeContextLockShared(a1, a2, a3, a4);
    if ( *(_DWORD *)(a1 + 64) == 1 )
    {
      v6 = 0;
      CmpVolumeContextUnlockShared(a1);
      goto LABEL_7;
    }
    CmpVolumeContextUnlockShared(a1);
    v6 = PiPagePathSetState(*(struct _FILE_OBJECT **)(a1 + 48), 1);
    if ( v6 >= 0 )
    {
      v7 = 1;
      CmpVolumeContextLockExclusive(a1, a2, a3, a4);
      if ( *(_DWORD *)(a1 + 64) != 1 )
      {
        *(_DWORD *)(a1 + 64) = 1;
        v7 = 0;
      }
      v6 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    v6 = -1073741637;
  }
  v7 = 0;
  CmpVolumeContextLockExclusive(a1, a2, a3, a4);
  if ( *(_DWORD *)(a1 + 64) != 1 )
  {
    *(_DWORD *)(a1 + 64) = 0;
  }
LABEL_5:
  CmpVolumeContextUnlockExclusive(a1);
  if ( v7 )
  {
    PiPagePathSetState(*(struct _FILE_OBJECT **)(a1 + 48), 0);
  }
LABEL_7:
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
