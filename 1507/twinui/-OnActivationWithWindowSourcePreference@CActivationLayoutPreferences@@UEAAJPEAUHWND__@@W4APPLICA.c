/*
 * XREFs of ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x18000EF70
 * Callers:
 *     <none>
 * Callees:
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18000F054 (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x1800506B4 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800509A0 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 *     ?ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z @ 0x180050D34 (-ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1801DF588 (-_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION.c)
 */

__int64 __fastcall CActivationLayoutPreferences::OnActivationWithWindowSourcePreference(
        __int64 a1,
        struct IUnknown *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int Application; // ebx
  CallerIdentity **GITSitePtr; // rax
  struct IImmersiveApplication **v11; // r9
  HMONITOR v13; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-28h] BYREF
  HWND__ v15[2]; // [rsp+38h] [rbp-20h] BYREF

  Application = ViewSizePreferenceHelpers::ValidatePreferences(a3, a5);
  if ( Application >= 0 )
  {
    *(_QWORD *)&v15[0].unused = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
    GITSitePtr = (CallerIdentity **)CWRLObjectWithGITSite::_GetGITSitePtr(a1 - 104, &SRWLock);
    Application = CallerIdentity::FindApplication(*GITSitePtr, a2, v15, v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&SRWLock);
    if ( Application >= 0 )
    {
      CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&SRWLock, (struct CSRWLock *)(a1 + 40));
      CActivationLayoutPreferences::_RevokePendingLaunchByTargetId((CActivationLayoutPreferences *)(a1 - 104), a4);
      Application = CActivationLayoutPreferences::_CachePendingLaunch(a1 - 104, *(_QWORD *)&v15[0].unused, a3, a4, a5);
      ReleaseSRWLockExclusive(SRWLock);
    }
    else if ( (unsigned int)GetWindowBand(a2, &SRWLock)
           && ((unsigned int)((_DWORD)SRWLock - 1) <= 1 || (_DWORD)SRWLock == 16) )
    {
      v13 = MonitorFromWindow((HWND)a2, 2u);
      Application = CActivationLayoutPreferences::OnDesktopActivationWithPreference(a1, v13, a4, a5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
  }
  return (unsigned int)Application;
}
