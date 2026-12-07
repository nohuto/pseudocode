/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ
 * Callers:
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$6
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$7
 *     _FullscreenCXHExperienceManagerBase::_OnViewEvent_::_1_::dtor$8
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDummyWindow@CExperienceManagerAnimationHelper@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  volatile int **v1; // rbx
  __int64 v2; // rcx

  v1 = (volatile int **)((char *)this + 24);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    DestroyWindow(*(HWND *)(v2 + 24));
  }
  Microsoft::WRL::ComPtr<CExperienceManagerAnimationHelper::DummyWindow>::InternalRelease(v1);
}
