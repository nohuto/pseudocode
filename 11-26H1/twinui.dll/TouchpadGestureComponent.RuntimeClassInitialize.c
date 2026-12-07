/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  void **v1; // rdi
  const struct _GUID *v3; // rcx
  CCriticalFailureHandler *v4; // rcx
  int Instance; // ebx
  __int64 v6; // rdx
  __int64 v8; // r9
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  void *v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v13; // [rsp+60h] [rbp+10h] BYREF

  v1 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Instance = TouchpadSettingsManager_CreateInstance(v3, v1);
  v13 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v4, &v13);
    Instance = v13;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v4,
        &v13,
        L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        40,
        0LL);
      Instance = v13;
    }
    if ( Instance < 0 )
    {
      v6 = 40LL;
      goto LABEL_9;
    }
  }
  v10 = *v1;
  v9 = *(_OWORD *)&SID_TouchpadSettingsManager.Revision;
  v11 = 0LL;
  v13 = CImmersiveShellComponent::RegisterServiceInformation(
          (TouchpadGestureComponent *)((char *)this + 24),
          (__int64)&v9,
          1uLL);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v13,
          L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
          (const unsigned __int16 *)0x2F,
          v8,
          0LL) )
  {
    Instance = v13;
    if ( v13 >= 0 )
    {
      return (unsigned int)Instance;
    }
    v6 = 47LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  return 0LL;
}
