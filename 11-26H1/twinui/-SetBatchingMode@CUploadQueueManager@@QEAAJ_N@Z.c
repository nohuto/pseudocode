/*
 * XREFs of ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x18019751C
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18017CB90 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ @ 0x1801804D0 (-LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180180E80 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x180181060 (-LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801855C0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2_____lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x1801967A8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fd8e8468e7d.c)
 */

__int64 __fastcall CUploadQueueManager::SetBatchingMode(RTL_SRWLOCK *this, char a2)
{
  unsigned int v4; // edi
  int Ptr_high; // r14d
  unsigned int Ptr; // esi
  volatile signed __int32 **v7; // rax
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v12; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v13; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0;
  wil::AcquireSRWLockExclusive(&v12, this + 20);
  Ptr_high = HIDWORD(this[21].Ptr);
  LOBYTE(this[21].Ptr) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  if ( !a2 && Ptr_high )
  {
    v14 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
    v12 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    Ptr = (unsigned int)this[29].Ptr;
    v7 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2_____lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___(
           &v13,
           (volatile signed __int32 *)&v12);
    v8 = (__int64)*v7;
    *v7 = 0LL;
    v9 = v13;
    v11 = v8;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v9);
    }
    v4 = SHTaskPoolQueueTask(3LL, 2LL, Ptr, 0LL, v8, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  }
  return v4;
}
