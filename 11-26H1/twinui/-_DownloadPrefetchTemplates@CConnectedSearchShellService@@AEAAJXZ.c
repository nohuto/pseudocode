/*
 * XREFs of ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180184B70
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x18017FDE0 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180180250 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801803A0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x180178C78 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180184DB4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x180189CA4 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchTemplates(CConnectedSearchShellService *this)
{
  int v2; // edi
  const unsigned __int16 *const *v3; // rbp
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  RTL_SRWLOCK *v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = CConnectedSearchShellService::_EnsureDownloaderInitialized(this);
  if ( v2 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this + 41);
    v3 = (const unsigned __int16 *const *)*((_QWORD *)this + 50);
    v4 = *((_QWORD *)this + 51);
    v5 = *((_QWORD *)this + 53);
    v7[2] = *((_QWORD *)this + 52);
    v7[0] = v3;
    v7[1] = v4;
    v7[3] = v5;
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    if ( v4 )
      v2 = CTemplateDownloader::DownloadMissingTemplates(*((CTemplateDownloader **)this + 88), v3, v4, 1, 0LL);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(v7);
  }
  return (unsigned int)v2;
}
