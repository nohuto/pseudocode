/*
 * XREFs of FsRtlAcquireAutoExpandPushLockExclusive
 * Callers:
 *     FsRtlInsertPerFileContextWithReserve
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlInsertPerStreamContext
 *     FsRtlRemovePerFileContext
 *     FsRtlRemovePerFileObjectContext
 *     FsRtlRemovePerStreamContext
 *     FsRtlTeardownPerFileContexts
 *     FsRtlTeardownPerStreamContexts
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeQueryMaximumProcessorCountEx
 */

int __fastcall FsRtlAcquireAutoExpandPushLockExclusive(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  AutoBoost *v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned int v9; // r15d
  unsigned int v10; // ecx
  __int64 v11; // rbp
  unsigned __int64 *v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // r14
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned __int64 *v17; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire(a1, 0LL, 0LL, a4);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1, 0LL) )
  {
    LODWORD(v6) = ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1, v6, (struct _KTHREAD *)a1);
  }
  v8 = *(unsigned int *)(a1 + 8);
  if ( (v8 & 1) != 0 )
  {
    v9 = ((unsigned int)v8 >> 13) & 0x3FFFF;
    _BitScanReverse(&v10, v9);
    v11 = (v8 >> 4) & 0x1FF;
    v12 = (unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)ExSaPageArrays + 8LL * (v10 - 2))
                                         + 8LL * (v9 ^ (1 << v10))
                                         + 8)
                             + 8 * v11);
    if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v12, v7, (struct _KTHREAD *)a1);
    }
    v13 = 1;
    LODWORD(v6) = KeQueryMaximumProcessorCountEx(0xFFFFu);
    LODWORD(v14) = (_DWORD)v6;
    if ( (unsigned int)v6 > 1 )
    {
      do
      {
        _BitScanReverse(&v15, v9);
        v6 = *(AutoBoost **)(*(_QWORD *)(ExSaPageArrays + 8LL * v13) + 8LL * (v15 - 2));
        if ( _interlockedbittestandset64(
               (volatile signed __int32 *)(*((_QWORD *)v6 + (v9 ^ (1 << v15)) + 1) + 8 * v11),
               0LL) )
        {
          v14 = (unsigned int)(v14 - 1);
          _BitScanReverse(&v16, v9);
          v6 = *(AutoBoost **)(*(_QWORD *)(ExSaPageArrays + 8 * v14) + 8LL * (v16 - 2));
          v17 = (unsigned __int64 *)(*((_QWORD *)v6 + (v9 ^ (1 << v16)) + 1) + 8 * v11);
          if ( _interlockedbittestandset64((volatile signed __int32 *)v17, 0LL) )
          {
            LODWORD(v6) = ExfAcquirePushLockExclusiveEx(v17, v7, (struct _KTHREAD *)a1);
          }
        }
        else
        {
          ++v13;
        }
      }
      while ( v13 < (unsigned int)v14 );
    }
  }
  if ( v7 )
  {
    LODWORD(v6) = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v7 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  return (int)v6;
}
