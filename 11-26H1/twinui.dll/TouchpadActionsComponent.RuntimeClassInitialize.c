/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall TouchpadActionsComponent::RuntimeClassInitialize(TouchpadActionsComponent *this)
{
  void **v1; // r14
  const struct _GUID *v3; // rcx
  CCriticalFailureHandler *v4; // rcx
  int Instance; // ebx
  unsigned int v6; // esi
  __int64 v7; // rdx
  const struct _GUID *v9; // rcx
  CCriticalFailureHandler *v10; // rcx
  const struct _GUID *v11; // rcx
  CCriticalFailureHandler *v12; // rcx
  CCriticalFailureHandler *v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  void *v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int128 v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v21; // [rsp+A0h] [rbp+30h] BYREF

  v1 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Instance = TouchpadActionsGestureHandler_CreateInstance(v3, v1);
  v21 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v4, &v21);
    Instance = v21;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    v6 = 37;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v4,
        &v21,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        37,
        0LL);
      Instance = v21;
    }
    if ( Instance < 0 )
    {
      goto LABEL_8;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  Instance = TouchpadActionsManager_CreateInstance(v9, (void **)this + 20);
  v21 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v10, &v21);
    Instance = v21;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    v6 = 38;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v10,
        &v21,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        38,
        0LL);
      Instance = v21;
    }
    if ( Instance < 0 )
    {
LABEL_8:
      v7 = v6;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  Instance = TouchpadVolumeGestureHandler_CreateInstance(v11, (void **)this + 19);
  v21 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v12, &v21);
    Instance = v21;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v12,
        &v21,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        39,
        0LL);
      Instance = v21;
    }
    if ( Instance < 0 )
    {
      v7 = 39LL;
      goto LABEL_9;
    }
  }
  v15 = *v1;
  v16 = 0LL;
  v18 = *((_QWORD *)this + 19);
  v14 = *(_OWORD *)&SID_TouchpadActionsGestureHandler.Revision;
  v19 = 0LL;
  v17 = *(_OWORD *)&SID_TouchpadVolumeGestureHandler.Revision;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (TouchpadActionsComponent *)((char *)this + 40),
               (__int64)&v14,
               2uLL);
  v21 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v13, &v21);
    Instance = v21;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v13,
        &v21,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        47,
        0LL);
      Instance = v21;
    }
    if ( Instance < 0 )
    {
      v7 = 47LL;
      goto LABEL_9;
    }
  }
  return 0LL;
}
