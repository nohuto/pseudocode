/*
 * XREFs of NtAreMappedFilesTheSame
 * Callers:
 *     DifNtAreMappedFilesTheSameWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     MiDereferenceControlAreaFile
 *     MiDereferenceVad
 *     MiLockVadShared
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiReferenceControlAreaFile
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockVadShared
 *     MiVadDeleted
 *     MiVadIsMetadataBitmap
 */

NTSTATUS NtAreMappedFilesTheSame(PVOID File1MappedAsAnImage, PVOID File2MappedAsFile)
{
  struct _KTHREAD *CurrentThread; // r15
  ULONG_PTR v5; // rax
  ULONG_PTR v6; // rdi
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // rsi
  struct _KLOCK_ENTRIES *v9; // r9
  unsigned __int64 *v10; // rbp
  void *v11; // rdx
  AutoBoost *v12; // rbx
  __int64 *v13; // rbx
  __int64 *v14; // rbp
  __int64 v15; // rbx
  __int64 v16; // rbp
  NTSTATUS v17; // ebx
  ULONG_PTR v19; // rax
  int v20; // [rsp+60h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = MiObtainReferencedVadEx((unsigned __int64)File1MappedAsAnImage, 2, &v20);
  v6 = v5;
  if ( !v5 )
  {
    return STATUS_INVALID_ADDRESS;
  }
  MiUnlockVadShared((__int64)CurrentThread, v5);
  v7 = MiObtainReferencedVadEx((unsigned __int64)File2MappedAsFile, 2, &v20);
  v8 = v7;
  if ( !v7 )
  {
    MiLockVadShared((__int64)CurrentThread, v6);
    MiUnlockAndDereferenceVadShared(v6);
    return STATUS_INVALID_ADDRESS;
  }
  if ( v6 == v7 )
  {
    MiDereferenceVad(v6);
    MiUnlockAndDereferenceVadShared(v8);
    return 0;
  }
  else if ( (unsigned int)MiVadIsMetadataBitmap(v6) || (unsigned int)MiVadIsMetadataBitmap(v8) )
  {
    MiUnlockAndDereferenceVadShared(v8);
    MiLockVadShared((__int64)CurrentThread, v6);
    MiUnlockAndDereferenceVadShared(v6);
    return STATUS_CONFLICTING_ADDRESSES;
  }
  else
  {
    if ( File1MappedAsAnImage <= File2MappedAsFile )
    {
      MiUnlockVadShared((__int64)CurrentThread, v8);
      MiLockVadShared((__int64)CurrentThread, v6);
      v10 = (unsigned __int64 *)(v8 + 40);
    }
    else
    {
      v10 = (unsigned __int64 *)(v6 + 40);
    }
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, v9);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v10, 0, v12, (struct _KLOCK_ENTRIES *)v10);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    if ( (unsigned int)MiVadDeleted(v6) || (unsigned int)MiVadDeleted(v8) )
    {
      v17 = STATUS_INVALID_ADDRESS;
    }
    else if ( (MiReadVadFlags(v6) & 0x80000) == 0
           && (MiReadVadFlags(v8) & 0x80000) == 0
           && (v13 = *(__int64 **)(v6 + 80)) != 0LL
           && (v14 = *(__int64 **)(v8 + 80)) != 0LL
           && (v15 = *v13) != 0
           && (v16 = *v14) != 0
           && *(_QWORD *)(v15 + 64)
           && *(_QWORD *)(v16 + 64) )
    {
      v19 = MiReferenceControlAreaFile(v16);
      v17 = *(_QWORD *)(*(_QWORD *)(v19 + 40) + 16LL) != v15 ? 0xC00000D4 : 0;
      MiDereferenceControlAreaFile(v16, v19);
    }
    else
    {
      v17 = STATUS_CONFLICTING_ADDRESSES;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 40), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v8 + 40));
    }
    KeAbPostRelease(v8 + 40);
    MiUnlockAndDereferenceVadShared(v6);
    MiLockVadShared((__int64)CurrentThread, v8);
    MiUnlockAndDereferenceVadShared(v8);
    return v17;
  }
}
