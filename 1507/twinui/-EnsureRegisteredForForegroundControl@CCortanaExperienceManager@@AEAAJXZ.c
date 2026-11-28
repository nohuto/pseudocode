/*
 * XREFs of ?EnsureRegisteredForForegroundControl@CCortanaExperienceManager@@AEAAJXZ @ 0x18001A15C
 * Callers:
 *     ?EnsureForegroundRights@CCortanaExperienceManager@@UEAAJXZ @ 0x18001A260 (-EnsureForegroundRights@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800479CC (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::EnsureRegisteredForForegroundControl(CCortanaExperienceManager *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 85) )
    return 0LL;
  v3 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x365,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v3,
      -2);
  }
  else
  {
    v11 = 0LL;
    v5 = *((_QWORD *)this + 77);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &IID_IRequestTrustedComponentForegroundControlInitialization,
           &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
           &v11);
    v4 = v6;
    if ( v6 < 0 )
    {
      v8 = (unsigned int)v6;
      v9 = 871LL;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v11 + 24LL))(v11, &CLSID_CortanaExperienceMgr);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = (unsigned int)v7;
        v9 = 872LL;
      }
      else
      {
        if ( *((_QWORD *)this + 85) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          return 0LL;
        }
        v4 = -2147467261;
        v8 = 2147500035LL;
        v9 = 873LL;
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v8,
      -2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return v4;
}
