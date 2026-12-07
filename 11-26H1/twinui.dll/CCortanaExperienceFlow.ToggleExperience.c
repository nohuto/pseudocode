/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AEAAJPEAPEAUIImmersiveLauncherCortana@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, const unsigned __int16 *a2)
{
  CCortanaExperienceFlow *v2; // rcx
  int ExperienceManager; // ebx
  struct IImmersiveLauncherCortana *v4; // rbx
  __int64 (__fastcall *v5)(struct IImmersiveLauncherCortana *, PVOID); // rdi
  HSTRING_HEADER *v6; // rax
  struct IImmersiveLauncherCortana *v8; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v9; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v10; // [rsp+30h] [rbp-38h] BYREF

  v9 = a2;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, &v8);
  if ( ExperienceManager >= 0 )
  {
    v4 = v8;
    v5 = *(__int64 (__fastcall **)(struct IImmersiveLauncherCortana *, PVOID))(*(_QWORD *)v8 + 48LL);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, &v9);
    ExperienceManager = v5(v4, v6[1].Reserved.Reserved1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ExperienceManager;
}
