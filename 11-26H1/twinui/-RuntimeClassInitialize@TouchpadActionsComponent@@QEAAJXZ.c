/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180040F24
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180365A9C (--$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800103D8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FA60 (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FC30 (-TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180041B38 (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800C388C (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803775EC (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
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
  unsigned __int64 *v14; // [rsp+28h] [rbp-48h]
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v22; // [rsp+A0h] [rbp+30h] BYREF

  v1 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Instance = TouchpadActionsGestureHandler_CreateInstance(v3, v1);
  v22 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v4, &v22);
    Instance = v22;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    v6 = 37;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v4,
        &v22,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        0x25u,
        0LL,
        v14);
      Instance = v22;
    }
    if ( Instance < 0 )
      goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  Instance = TouchpadActionsManager_CreateInstance(v9, (void **)this + 20);
  v22 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v10, &v22);
    Instance = v22;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    v6 = 38;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v10,
        &v22,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        0x26u,
        0LL,
        v14);
      Instance = v22;
    }
    if ( Instance < 0 )
    {
LABEL_8:
      v7 = v6;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  Instance = TouchpadVolumeGestureHandler_CreateInstance(v11, (void **)this + 19);
  v22 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v12, &v22);
    Instance = v22;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v12,
        &v22,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        0x27u,
        0LL,
        v14);
      Instance = v22;
    }
    if ( Instance < 0 )
    {
      v7 = 39LL;
      goto LABEL_9;
    }
  }
  v16 = *v1;
  v17 = 0LL;
  v19 = *((_QWORD *)this + 19);
  v15 = *(_OWORD *)&SID_TouchpadActionsGestureHandler.Revision;
  v20 = 0LL;
  v18 = *(_OWORD *)&SID_TouchpadVolumeGestureHandler.Revision;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (TouchpadActionsComponent *)((char *)this + 40),
               (__int64)&v15,
               2uLL);
  v22 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v13, &v22);
    Instance = v22;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v13,
        &v22,
        L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        0x2Fu,
        0LL,
        v14);
      Instance = v22;
    }
    if ( Instance < 0 )
    {
      v7 = 47LL;
      goto LABEL_9;
    }
  }
  return 0LL;
}
