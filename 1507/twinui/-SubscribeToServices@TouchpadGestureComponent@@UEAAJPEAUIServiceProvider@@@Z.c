/*
 * XREFs of ?SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800DDC60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DE1C4 (-TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@A.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE3C8 (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureComponent::SubscribeToServices(void **this, struct IServiceProvider *a2)
{
  int Instance; // eax
  unsigned int v5; // ebx
  const struct _GUID *v6; // r8
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveSettingsCache *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, struct IImmersiveSettingsCache **, __int64))a2->QueryService)(
               a2,
               &SID_ImmersiveSettingsCache,
               &GUID_50ac2425_64ce_4a42_9839_1c072e1a7dd3,
               &v10,
               -2LL);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v8 = 39LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(this + 9);
  Instance = TouchpadSettingsManager_CreateInstance(a2, v10, v6, this + 9);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v8 = 40LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v5;
}
