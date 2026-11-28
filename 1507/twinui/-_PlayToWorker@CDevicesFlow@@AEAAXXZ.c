/*
 * XREFs of ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x180149910
 * Callers:
 *     ?_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x180474660 (-_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Initialize@UIPlayToCharmSession@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Z @ 0x1804711CC (--$Initialize@UIPlayToCharmSession@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIPlayToCharmSession@@@WRL@M.c)
 *     ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x180471898 (--$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x18052BE0C (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PlayToWorker(CDevicesFlow *this, HWND a2)
{
  void *v3; // rcx
  bool v4; // si
  bool v5; // r15
  bool v6; // bl
  RTL_SRWLOCK *v7; // rax
  int v8; // ebx
  __int64 v9; // rax
  HWND v10; // rcx
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+30h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+38h] BYREF

  v3 = (void *)*((_QWORD *)this + 31);
  if ( v3 )
    WaitForSingleObject(v3, 0x1388u);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(*((struct IUnknown **)this + 33), a2) )
  {
    v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 41);
    v11 = 0LL;
    v12 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
           &v11,
           &v12,
           (char *)this + 312);
    if ( v8 >= 0 )
    {
      v8 = AgileGitPtr::Initialize<IPlayToCharmSession>(*((_QWORD *)this + 23) + 32LL, &v11);
      if ( v8 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 38, &v12);
        v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, _QWORD))v11->Ptr + 3))(
               v11,
               *((_QWORD *)this + 32),
               *((_QWORD *)this + 35));
        v4 = v8 >= 0;
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v12);
        if ( v8 >= 0 )
        {
          v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 5))(v11);
          v5 = v8 >= 0;
        }
      }
    }
    v6 = v8 == -2147417835;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 38, &v11);
  **((_BYTE **)this + 23) = v4;
  *(_BYTE *)(*((_QWORD *)this + 23) + 1LL) = v5;
  *(_BYTE *)(*((_QWORD *)this + 23) + 2LL) = v6;
  v9 = *((_QWORD *)this + 23);
  *((_BYTE *)this + 152) = 1;
  v10 = *(HWND *)(v9 + 24);
  if ( v10 )
    PostMessageW(v10, 0x428u, 0LL, 0LL);
  if ( **((_BYTE **)this + 23) )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v11);
}
