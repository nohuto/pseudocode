/*
 * XREFs of MiStoreExtendVirtualPagefile
 * Callers:
 *     MiPageFileNoFreeSpace
 *     MiStoreWriteModifiedPages
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KiSetTimerEx
 *     MiAttemptChangePagingFileMaximum
 *     MiFinishPageFileExtension
 *     MiIsStoreVirtualPagefileFull
 */

_QWORD *__fastcall MiStoreExtendVirtualPagefile(__int64 a1, int *a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v5; // esi
  unsigned int v6; // r8d
  int v7; // r14d
  unsigned __int64 v8; // rdx
  ULONG v9; // r8d

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = dword_140FC021C;
  v6 = a2[1];
  v7 = *a2;
  if ( (unsigned int)dword_140FC021C < 0x4000 )
  {
    v5 = 0x4000;
  }
  if ( v6 - v7 < v5 )
  {
    v8 = *(unsigned int *)(a1 + 1324);
    if ( ((*(_QWORD *)(a1 + 17224) + 0x3FFFFLL) & 0xFFFFFFFFFFFC0000uLL) <= v8 )
    {
      v8 = (*(_QWORD *)(a1 + 17224) + 0x3FFFFLL) & 0xFFFFFFFFFFFC0000uLL;
    }
    if ( (unsigned int)v8 > v6 && !*(_DWORD *)(a1 + 1344) )
    {
      if ( v6 + 0x40000 <= (unsigned int)v8 )
      {
        LODWORD(v8) = v6 + 0x40000;
      }
      if ( (int)MiAttemptChangePagingFileMaximum((__int64)a2, v8) < 0 )
      {
        *(_DWORD *)(a1 + 1344) = 1;
        KiSetTimerEx(a1 + 1352, -50000000LL, 0, 0, 0LL);
        if ( MiIsStoreVirtualPagefileFull(a1) )
        {
          KeSetEvent((PRKEVENT)(a1 + 1024), 0, 0);
        }
      }
      v6 = a2[1];
    }
  }
  v9 = v6 - v7;
  if ( v9 )
  {
    if ( v5 <= v9 )
    {
      v9 = v5;
    }
    MiFinishPageFileExtension(a1, (__int64)a2, v9);
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
