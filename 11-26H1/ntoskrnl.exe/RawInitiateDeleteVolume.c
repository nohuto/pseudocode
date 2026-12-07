/*
 * XREFs of RawInitiateDeleteVolume
 * Callers:
 *     RawCleanup
 *     RawClose
 *     RawCompletionRoutine
 *     RawCreate
 *     RawReadWriteDeviceControl
 *     RawVerifyVolume
 * Callees:
 *     ExAcquireFastMutex
 *     KeAcquireQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseQueuedSpinLock
 *     memset_0
 *     RawCleanupVcb
 *     RawDeleteVcb
 */

char __fastcall RawInitiateDeleteVolume(PFSRTL_ADVANCED_FCB_HEADER AdvancedHeader, int a2, int a3)
{
  char v3; // di
  void ***p_FileContextSupportPointer; // r14
  KIRQL v8; // bp
  KIRQL v9; // dl
  char *p_FilterContexts; // rdi
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *v13; // rax
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rax
  void **v16; // rax
  struct _LIST_ENTRY *v17; // rcx
  struct _LIST_ENTRY *v18; // rax
  struct _LIST_ENTRY *v19; // rax

  v3 = 0;
  if ( (*(_DWORD *)&AdvancedHeader[1].NodeTypeCode & 4) != 0 )
  {
    if ( LODWORD(AdvancedHeader[1].Resource) )
    {
      return v3;
    }
    v9 = KeAcquireQueuedSpinLock(9uLL);
    if ( *((_DWORD *)AdvancedHeader[1].FileContextSupportPointer + 7) )
    {
      goto LABEL_5;
    }
    KeReleaseQueuedSpinLock(9uLL, v9);
    ExAcquireFastMutex(&RawGlobalLock);
    Flink = AdvancedHeader[1].FilterContexts.Flink;
    if ( Flink->Blink == &AdvancedHeader[1].FilterContexts )
    {
      Blink = AdvancedHeader[1].FilterContexts.Blink;
      if ( Blink->Flink == &AdvancedHeader[1].FilterContexts )
      {
        Blink->Flink = Flink;
        Flink->Blink = Blink;
        KeReleaseGuardedMutex(&RawGlobalLock);
        goto LABEL_11;
      }
    }
LABEL_20:
    __fastfail(3u);
  }
  p_FileContextSupportPointer = &AdvancedHeader[1].FileContextSupportPointer;
  v8 = KeAcquireQueuedSpinLock(9uLL);
  if ( a2 || *(_DWORD *)&AdvancedHeader[1].Flags + *((_DWORD *)*p_FileContextSupportPointer + 7) == a3 )
  {
    p_FilterContexts = (char *)&AdvancedHeader[1].FilterContexts;
    if ( LODWORD(AdvancedHeader[1].Resource) + *((_DWORD *)*p_FileContextSupportPointer + 7) )
    {
      memset_0(AdvancedHeader[1].Oplock, 0, 0x60uLL);
      *(_WORD *)AdvancedHeader[1].Oplock = 10;
      *((_WORD *)AdvancedHeader[1].Oplock + 1) = 96;
      *((_QWORD *)AdvancedHeader[1].Oplock + 2) = (*p_FileContextSupportPointer)[2];
      *((_QWORD *)AdvancedHeader[1].Oplock + 1) = 0LL;
      *((_WORD *)AdvancedHeader[1].Oplock + 2) = *((_WORD *)*p_FileContextSupportPointer + 2) & 8;
      *((_QWORD *)(*p_FileContextSupportPointer)[2] + 7) = AdvancedHeader[1].Oplock;
      v16 = *p_FileContextSupportPointer;
      AdvancedHeader[1].Oplock = 0LL;
      *((_WORD *)v16 + 2) |= 4u;
      *(_DWORD *)&AdvancedHeader[1].NodeTypeCode |= 8u;
      KeReleaseQueuedSpinLock(9uLL, v8);
      ExAcquireFastMutex(&RawGlobalLock);
      v17 = *(struct _LIST_ENTRY **)p_FilterContexts;
      if ( *(char **)(*(_QWORD *)p_FilterContexts + 8LL) == p_FilterContexts )
      {
        v18 = AdvancedHeader[1].FilterContexts.Blink;
        if ( (char *)v18->Flink == p_FilterContexts )
        {
          v18->Flink = v17;
          v17->Blink = v18;
          *(_DWORD *)&AdvancedHeader[1].NodeTypeCode |= 6u;
          v19 = (struct _LIST_ENTRY *)qword_140F0A9B8;
          if ( *(__int64 **)qword_140F0A9B8 == &RawDismountedQueue )
          {
            *(_QWORD *)p_FilterContexts = &RawDismountedQueue;
            AdvancedHeader[1].FilterContexts.Blink = v19;
            v19->Flink = (struct _LIST_ENTRY *)p_FilterContexts;
            qword_140F0A9B8 = (__int64)&AdvancedHeader[1].FilterContexts;
            KeReleaseGuardedMutex(&RawGlobalLock);
            return 0;
          }
        }
      }
    }
    else
    {
      *((_WORD *)*p_FileContextSupportPointer + 2) &= ~1u;
      (*p_FileContextSupportPointer)[1] = 0LL;
      KeReleaseQueuedSpinLock(9uLL, v8);
      ExAcquireFastMutex(&RawGlobalLock);
      v12 = *(struct _LIST_ENTRY **)p_FilterContexts;
      if ( *(char **)(*(_QWORD *)p_FilterContexts + 8LL) == p_FilterContexts )
      {
        v13 = AdvancedHeader[1].FilterContexts.Blink;
        if ( (char *)v13->Flink == p_FilterContexts )
        {
          v13->Flink = v12;
          v12->Blink = v13;
          KeReleaseGuardedMutex(&RawGlobalLock);
          *(_DWORD *)&AdvancedHeader[1].NodeTypeCode |= 2u;
LABEL_11:
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)&AdvancedHeader[2]);
          RawCleanupVcb(AdvancedHeader);
          RawDeleteVcb((__int64)AdvancedHeader);
          return 1;
        }
      }
    }
    goto LABEL_20;
  }
  v9 = v8;
LABEL_5:
  KeReleaseQueuedSpinLock(9uLL, v9);
  return v3;
}
