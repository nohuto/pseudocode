/*
 * XREFs of ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1800DDBA0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE0EC (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE31C (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE968 (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BEAEC (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TouchpadGestureComponent::PerformDelayedInitialization(
        TouchpadGestureHandler **this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  struct ITouchpadGestureHandler **v5; // rsi
  const struct _GUID *v6; // rdx
  int Instance; // eax
  unsigned int v8; // ebx
  const struct _GUID *v9; // rdx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              (const WCHAR *)L"ComponentEnabled",
              a4,
              &v13) < 0
    || v13 )
  {
    v5 = this + 7;
    Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(this + 7);
    Instance = TouchpadGestureHandler_CreateInstance(this[9], v6, (void **)this + 7);
    v8 = Instance;
    if ( Instance < 0 )
    {
      v11 = 60LL;
    }
    else
    {
      if ( SHRegGetDWORDW(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             (const WCHAR *)L"SwipeThresholdDelta",
             &v14) >= 0 )
        (*(void (__fastcall **)(struct ITouchpadGestureHandler *, _QWORD))(*(_QWORD *)*v5 + 48LL))(*v5, v14);
      Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(this + 8);
      Instance = TouchpadGestureInputProvider_CreateInstance(*v5, v9, (void **)this + 8);
      v8 = Instance;
      if ( Instance >= 0 )
        return v8;
      v11 = 69LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (const char *)(unsigned int)Instance);
    return v8;
  }
  return 0LL;
}
