/*
 * XREFs of ?_RegisterForRawInput@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180294B84
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_RegisterForRawInput(IUnknown **this, char a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[8],
         (const GUID *const)&SID_ImmersiveRawInputProvider,
         &GUID_c1235996_b084_4af2_8663_28f19352097e,
         &ppvOut);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)ppvOut;
    if ( a2 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, char *, __int64, char *))(v5 + 24))(
             ppvOut,
             (char *)this + 56,
             1LL,
             (char *)this + 1580);
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(v5 + 32))(ppvOut, *((unsigned int *)this + 395));
      if ( v4 >= 0 )
        *((_DWORD *)this + 395) = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
