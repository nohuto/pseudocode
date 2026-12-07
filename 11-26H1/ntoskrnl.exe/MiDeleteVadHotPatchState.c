/*
 * XREFs of MiDeleteVadHotPatchState
 * Callers:
 *     MiFinishVadDeletion
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteHotPatchEntry
 *     MiGetVadWakeList
 *     MiLockVad
 *     MiUnlockVad
 */

int __fastcall MiDeleteVadHotPatchState(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 VadWakeList; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  int v6; // edx

  CurrentThread = KeGetCurrentThread();
  VadWakeList = MiGetVadWakeList(a1, 512);
  v4 = 0LL;
  v5 = (void *)VadWakeList;
  if ( VadWakeList )
  {
    v4 = *(_QWORD *)(VadWakeList + 24);
    v6 = *(_DWORD *)(v4 + 68);
    *(_DWORD *)(v4 + 68) = v6 | 2;
    if ( (v6 & 1) != 0 )
    {
      v4 = 0LL;
    }
  }
  MiUnlockVad((__int64)CurrentThread, a1);
  if ( v5 )
  {
    if ( v4 )
    {
      MiDeleteHotPatchEntry((char *)v4);
    }
    ExFreePoolWithTag(v5, 0);
  }
  return MiLockVad((__int64)CurrentThread, a1);
}
