/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x180215728
 * Callers:
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800D25E0 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x1801E5AE8 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18020A5D4 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$6 @ 0x1803BFF00 (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$6.c)
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$7 @ 0x1803BFF19 (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$7.c)
 *     _FullscreenCXHExperienceManagerBase::_OnViewEvent_::_1_::dtor$8 @ 0x1803C5E16 (_FullscreenCXHExperienceManagerBase--_OnViewEvent_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  volatile int **v1; // rbx
  __int64 v2; // rcx

  v1 = (volatile int **)((char *)this + 24);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    DestroyWindow(*(HWND *)(v2 + 24));
  Microsoft::WRL::ComPtr<CExperienceManagerAnimationHelper::DummyWindow>::InternalRelease(v1);
}
