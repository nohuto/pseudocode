/*
 * XREFs of PopFreeHiberContext
 * Callers:
 *     PopAllocateHiberContext
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BcdCloseStore
 *     BgkResumeFinished
 *     BiOpenStoreWithHash
 *     ExFreePoolWithTag
 *     IopDumpTraceFreeDumpStackFailure
 *     memset_0
 *     MmFreePagesFromMdl
 *     MmReleaseDumpHibernateResources
 *     MmUnlockPreChargedPagedPool
 *     MmUnmapLockedPages
 *     PopBcdClearPendingResume
 *     PopClearHiberFileSignature
 *     PopInternalAddToDumpFile
 *     VslFreeSecureHibernateResources
 */

_UNKNOWN **__fastcall PopFreeHiberContext(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  ULONG_PTR v4; // rbx
  SIZE_T v5; // r9
  void *v6; // rcx
  __int64 v7; // rdi
  _QWORD **v8; // rdi
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  void *v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  int v18; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  HANDLE BcdStoreHandle; // [rsp+40h] [rbp+8h] BYREF

  result = &retaddr;
  v4 = qword_140F11170;
  BcdStoreHandle = 0LL;
  if ( qword_140F11170 )
  {
    if ( (int)BiOpenStoreWithHash(a1, 2u, a3, (unsigned __int64 *)&BcdStoreHandle) >= 0 )
    {
      PopBcdClearPendingResume(BcdStoreHandle);
      BcdCloseStore(BcdStoreHandle);
    }
    v6 = *(void **)(v4 + 272);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
      *(_QWORD *)(v4 + 272) = 0LL;
    }
    while ( 1 )
    {
      v7 = *(_QWORD *)(v4 + 144);
      if ( !v7 )
      {
        break;
      }
      *(_QWORD *)(v4 + 144) = *(_QWORD *)v7;
      *(_QWORD *)(v4 + 152) -= (unsigned __int64)*(unsigned int *)(v7 + 40) >> 12;
      if ( (*(_BYTE *)(v7 + 10) & 1) != 0 )
      {
        MmUnmapLockedPages(*(PVOID *)(v7 + 24), (PMDL)v7);
      }
      MmFreePagesFromMdl((PMDL)v7);
      ExFreePoolWithTag((PVOID)v7, 0);
    }
    *(_QWORD *)(v4 + 248) = 0LL;
    v8 = (_QWORD **)(v4 + 80);
    *(_QWORD *)(v4 + 240) = 0LL;
    while ( 1 )
    {
      v9 = *v8;
      if ( *v8 == v8 )
      {
        break;
      }
      v16 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v17 = (_QWORD *)v9[1], (_QWORD *)*v17 != v9) )
      {
        __fastfail(3u);
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      ExFreePoolWithTag(v9, 0);
      --*(_DWORD *)(v4 + 96);
    }
    v10 = *(_QWORD *)(v4 + 184);
    if ( v10 )
    {
      if ( CrashdmpImageEntry )
      {
        if ( qword_140E66380 )
        {
          v18 = guard_dispatch_icall_no_overrides(v10);
          if ( v18 < 0 )
          {
            IopDumpTraceFreeDumpStackFailure(v18);
          }
        }
      }
    }
    if ( *(_QWORD *)(v4 + 152) )
    {
      PopInternalAddToDumpFile(v4, 0x1F0u, 0LL, v5);
      KeBugCheckEx(0xA0u, 0x103uLL, 0xAuLL, v4, 0LL);
    }
    if ( *(_DWORD *)(v4 + 204) == 1073742484 )
    {
      PopClearHiberFileSignature();
    }
    *(_BYTE *)(v4 + 24) = 0;
    MmUnlockPreChargedPagedPool((unsigned __int64)qword_140F11370, qword_140F11378);
    v14 = *(void **)(v4 + 320);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'rbih');
    }
    v15 = *(_QWORD *)(v4 + 336);
    if ( v15 )
    {
      MmReleaseDumpHibernateResources(v15, (unsigned int)(*(_DWORD *)(v4 + 288) << 16));
    }
    if ( PopBgkResumePrepared )
    {
      BgkResumeFinished(v15, v11, v12, v13);
      PopBgkResumePrepared = 0;
    }
    if ( *(_BYTE *)(v4 + 488) )
    {
      VslFreeSecureHibernateResources();
    }
    if ( HvlpHibernateScratchPage )
    {
      ExFreePoolWithTag(HvlpHibernateScratchPage, ' LVH');
      HvlpHibernateScratchPage = 0LL;
      HvlpHibernateScratchPageCount = 0;
    }
    result = (_UNKNOWN **)memset_0((void *)v4, 0, 0x1F0uLL);
    qword_140F11170 = 0LL;
  }
  return result;
}
