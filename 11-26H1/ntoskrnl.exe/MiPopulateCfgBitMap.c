/*
 * XREFs of MiPopulateCfgBitMap
 * Callers:
 *     MiCfgMarkValidEntries
 *     MiCommitVadCfgBits
 *     MiMarkPrivateImageCfgBits
 *     MiProcessPatchImageCfg
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     MiCopyToCfgBitMap
 *     MiVadDeleted
 */

__int64 __fastcall MiPopulateCfgBitMap(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int *v10; // rbp
  __int64 v11; // rsi
  volatile signed __int64 *v12; // rbx
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rdi
  unsigned int v16; // edi
  __int64 v18; // [rsp+50h] [rbp-68h]
  _BYTE v19[88]; // [rsp+60h] [rbp-58h] BYREF

  v18 = *a1;
  memset(v19, 0, 28);
  if ( a2 <= 1 || a4 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = (unsigned int *)v19;
  }
  v11 = a1[2];
  v12 = (volatile signed __int64 *)(v11 + 40);
  v13 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v11 + 40), 0LL);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 40), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v11 + 40), v13, (struct _KTHREAD *)(v11 + 40));
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  if ( (unsigned int)MiVadDeleted(v11) )
  {
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 40));
    }
    v16 = -1073741558;
  }
  else
  {
    v16 = MiCopyToCfgBitMap(
            (__int64)a1,
            a2,
            (a6 - a5) >> 6,
            a4,
            (char *)((a5 >> 6) + v18),
            v11,
            0,
            v10,
            (a6 - a5) >> 6,
            a7);
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 40));
    }
  }
  KeAbPostRelease(v11 + 40);
  return v16;
}
