/*
 * XREFs of ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1802136D0
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x18020F500 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x18020F930 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x18020FA60 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18021390C (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180219158 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchTemplates(CConnectedSearchShellService *this)
{
  unsigned __int64 v2; // rbx
  int v3; // esi
  const unsigned __int16 *const *v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF
  RTL_SRWLOCK *v9; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = CConnectedSearchShellService::_EnsureDownloaderInitialized(this);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 35, &v9);
    v4 = (const unsigned __int16 *const *)*((_QWORD *)this + 44);
    v5 = *((_QWORD *)this + 45);
    v6 = *((_QWORD *)this + 47);
    v8[2] = *((_QWORD *)this + 46);
    v8[0] = v4;
    v8[1] = v5;
    v8[3] = v6;
    *((_QWORD *)this + 44) = 0LL;
    *((_QWORD *)this + 46) = 0LL;
    *((_QWORD *)this + 45) = 0LL;
    *((_QWORD *)this + 47) = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v9);
    if ( v5 )
    {
      v3 = CTemplateDownloader::DownloadMissingTemplates(*((CTemplateDownloader **)this + 82), v4, v5, 1, 0LL);
      do
        CoTaskMemFree((LPVOID)v4[v2++]);
      while ( v2 < v5 );
    }
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v8);
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v8);
  }
  return (unsigned int)v3;
}
