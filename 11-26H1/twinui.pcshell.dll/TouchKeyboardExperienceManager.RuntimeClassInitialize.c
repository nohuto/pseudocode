/*
 * XREFs of ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager::RuntimeClassInitialize(TouchKeyboardExperienceManager *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, __int64 (__fastcall *)(void *), TouchKeyboardExperienceManager *, char *); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TouchKeyboardExperienceManager *)((char *)this + 48),
         &IID_ITouchKeyboardExperienceManager);
  if ( v2 < 0 )
  {
    v3 = 539LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TouchKeyboardExperienceManager *)((char *)this + 48),
         &GUID_c9969d8d_c814_50fd_9f55_84a54e9453fc);
  if ( v2 < 0 )
  {
    v3 = 540LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 99);
  v2 = CoreUICreate((__int64)this + 792);
  if ( v2 < 0 )
  {
    v3 = 543LL;
    goto LABEL_3;
  }
  v5 = *((_QWORD *)this + 99);
  v6 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(void *), TouchKeyboardExperienceManager *, char *))(*(_QWORD *)v5 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 100);
  v2 = v6(v5, TouchKeyboardExperienceManager::AnimationGapTimerCallback, this, (char *)this + 800);
  if ( v2 < 0 )
  {
    v3 = 547LL;
    goto LABEL_3;
  }
  return 0LL;
}
