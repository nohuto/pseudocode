/*
 * XREFs of ?NotifyMemorySegmentActive@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callers:
 *     ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K_N@Z
 * Callees:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?NotifyMemorySegmentHasData@VIDMM_GLOBAL@@QEAAJIE@Z
 */

void __fastcall VIDMM_GLOBAL::NotifyMemorySegmentActive(VIDMM_GLOBAL *this, struct VIDMM_SEGMENT *a2)
{
  char v4; // r14
  __int64 v5; // rdi
  int v6; // ebx
  __int64 i; // rbx
  __int64 v8; // rdx
  int v9; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * *((unsigned __int16 *)a2 + 34));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 5158, &LockHandle);
  *((_QWORD *)this + 5159) = KeGetCurrentThread();
  v6 = *(_DWORD *)(v5 + 568);
  *(_DWORD *)(v5 + 568) = v6 | (1 << *((_BYTE *)a2 + 70));
  *((_QWORD *)this + 5159) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v6 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 148); i = (unsigned int)(i + 1) )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(v5 + 1768) + 8 * i);
      if ( *(_DWORD *)(v8 + 408) != -1 )
      {
        v9 = *(unsigned __int16 *)(v8 + 72);
        if ( *(_DWORD *)(v5 + 188) == v9 || *(_DWORD *)(v5 + 172) == v9 )
        {
          if ( (unsigned int)VIDMM_GLOBAL::NotifyMemorySegmentHasData(this) == -1071775466 && *(char *)(v5 + 572) < 0 )
          {
            *(_BYTE *)(v5 + 573) |= 4u;
            v4 = 1;
          }
          *(_BYTE *)(v5 + 573) &= ~8u;
        }
      }
    }
  }
  VIDMM_GLOBAL::NotifyMemorySegmentHasData(this);
  if ( (*(_BYTE *)(v5 + 573) & 4) != 0 )
  {
    if ( v4 )
    {
      VIDMM_GLOBAL::InitPagingProcessVaSpace(this, *((unsigned __int16 *)a2 + 34), 1);
    }
  }
}
