/*
 * XREFs of DeleteExclusion @ 0x1400F3D44
 * Callers:
 *     DeleteExclusionsByKey @ 0x140067FC0 (DeleteExclusionsByKey.c)
 *     DeleteExclusionByToken @ 0x14013AD88 (DeleteExclusionByToken.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IsEmptyAssignment @ 0x1400F4F90 (IsEmptyAssignment.c)
 */

void __fastcall DeleteExclusion(_RTL_BITMAP *a1, unsigned __int16 *a2)
{
  ULONG v2; // edi
  unsigned int v4; // r14d
  unsigned int v5; // ebp
  __int64 v6; // rsi
  ULONG v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF

  v2 = a2[4];
  v4 = a2[5];
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExFreePoolWithTag(a2, 0);
  v5 = (unsigned __int8)v2;
  v6 = *((_QWORD *)&a1[14].SizeOfBitMap + ((unsigned __int64)v2 >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
  while ( *(_DWORD *)(v6 + 8) )
    ;
  while ( 1 )
  {
    if ( !*(_WORD *)(v6 + 16) )
    {
      v7 = 256 - v5;
      if ( v2 + 256 - v5 - 1 > v4 )
        v7 = v4 - v2 + 1;
LABEL_6:
      RtlClearBits(a1 + 13, v2, v7);
      goto LABEL_7;
    }
    v7 = 1;
    v8 = *(_QWORD *)(v6 + 24) + 32LL * v5;
    if ( !v8 || (unsigned __int8)IsEmptyAssignment(v8) )
      goto LABEL_6;
LABEL_7:
    v2 += v7;
    if ( v2 > v4 )
      break;
    v5 = (unsigned __int8)v2;
    v9 = v2 >> 8;
    if ( v6 != *((_QWORD *)&a1[14].SizeOfBitMap + v9) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = *((_QWORD *)&a1[14].SizeOfBitMap + v9);
      RtlAcquireWriteLock(v6, &LockHandle);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
