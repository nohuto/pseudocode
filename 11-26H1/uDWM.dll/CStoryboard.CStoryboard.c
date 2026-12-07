/*
 * XREFs of ??0CStoryboard@@IEAA@_N@Z
 * Callers:
 *     ??0CCrossFade@@QEAA@XZ
 *     ??0CFade@@IEAA@XZ
 *     ??0CFlyoutPopup@@IEAA@XZ
 *     ??0CGroupingStoryboard@@QEAA@_N@Z
 *     ??0CInputView_SizeOrModeChangeBase@@QEAA@XZ
 *     ??0CSlide@@IEAA@XZ
 *     ??0CVirtualDesktopSwitch@@QEAA@XZ
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CStoryboard *__fastcall CStoryboard::CStoryboard(CStoryboard *this)
{
  __int64 v1; // rcx
  CStoryboard *result; // rax
  char v3; // dl

  CBaseObject::CBaseObject(this);
  *(_DWORD *)(v1 + 28) = -1;
  *(_QWORD *)(v1 + 16) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  *(_QWORD *)v1 = &CFade::`vftable'{for `CBaseObject'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_DWORD *)(v1 + 64) = -1;
  *(_DWORD *)(v1 + 72) = -1;
  result = (CStoryboard *)v1;
  *(GUID *)(v1 + 48) = GUID_NULL;
  *(_BYTE *)(v1 + 68) = v3;
  *(_BYTE *)(v1 + 76) = 0;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_DWORD *)(v1 + 120) = 0;
  *(_OWORD *)(v1 + 32) = 0LL;
  return result;
}
