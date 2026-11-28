/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z @ 0x18044F7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z @ 0x18044F384 (-GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, const WCHAR *a2)
{
  CCortanaExperienceFlow *v2; // rcx
  int ExperienceManager; // ebx
  HSTRING_HEADER *v4; // rax
  struct IImmersiveLauncherCortana *v6; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v8; // [rsp+30h] [rbp-38h] BYREF

  v7 = a2;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, &v6);
  if ( ExperienceManager >= 0 )
  {
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, &v7);
    ExperienceManager = (*(__int64 (__fastcall **)(struct IImmersiveLauncherCortana *, PVOID))(*(_QWORD *)v6 + 48LL))(
                          v6,
                          v4[1].Reserved.Reserved1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)ExperienceManager;
}
