/*
 * XREFs of MiRelocateCleanup
 * Callers:
 *     MiRelocateImage
 * Callees:
 *     ExFreePoolWithTag
 *     MiFreeImageLoadConfig
 *     MiFreeRelocations
 *     MiRemoveFromSystemSpace
 *     PsRevertToUserPagePriorityThread
 */

void __fastcall MiRelocateCleanup(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rbx
  struct _KTHREAD *CurrentThread; // rbx

  if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    MiRemoveFromSystemSpace(*(_QWORD *)(a1 + 64));
    PsRevertToUserPagePriorityThread((__int64)CurrentThread, *(_DWORD *)(a1 + 52));
  }
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 56);
  if ( (v2 & 0x200) != 0 )
  {
    if ( (v2 & 0x20) == 0 )
    {
      MiFreeRelocations(*(LONG **)a1, *(_QWORD **)(a1 + 56));
    }
  }
  else if ( v3 )
  {
    if ( (v2 & 0x400) != 0 )
    {
      MiFreeImageLoadConfig(v3 + 9);
    }
    ExFreePoolWithTag(v3, 0);
  }
}
