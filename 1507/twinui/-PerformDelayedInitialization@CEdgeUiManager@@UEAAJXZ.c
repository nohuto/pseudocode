/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x1800C0CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006A620 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C0A98 (--$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800C2A20 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::PerformDelayedInitialization(CEdgeUiManager *this)
{
  int Service; // ebx
  struct IImmersiveLayoutChanges *v3; // rsi
  struct IImmersiveLayoutChanges *v4; // r14
  __int64 (__fastcall *v5)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // r15
  int v6; // eax
  __int64 (__fastcall *v7)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // r14
  int v8; // eax
  volatile int *v9; // rdx
  RTL_SRWLOCK *v10; // rbx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, HSTRING, struct IInspectable **); // rsi
  int ExperienceManager; // eax
  volatile int *v13; // rdx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  struct IInspectable *v16; // [rsp+28h] [rbp-38h] BYREF
  CShellExperienceManagerFactory *v17; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v19; // [rsp+50h] [rbp-10h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLayout,
              &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
              &ppvOut);
  if ( Service >= 0 )
  {
    v3 = (CEdgeUiManager *)((char *)this - 16);
    v4 = this == (CEdgeUiManager *)16 ? 0LL : (CEdgeUiManager *)((char *)this + 64);
    v5 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)ppvOut + 40LL);
    v6 = v5 == CLayoutManager::RegisterForLayoutChanges
       ? CLayoutManager::RegisterForLayoutChanges((CLayoutManager *)ppvOut, 0xAu, v4, (unsigned int *)this + 33)
       : v5((CLayoutManager *)ppvOut, 10u, v4, (unsigned int *)this + 33);
    Service = v6;
    if ( v6 >= 0 )
    {
      if ( this != (CEdgeUiManager *)16 )
        v3 = (CEdgeUiManager *)((char *)this + 64);
      v7 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_QWORD *)ppvOut + 40LL);
      if ( v7 == CLayoutManager::RegisterForLayoutChanges )
        v8 = CLayoutManager::RegisterForLayoutChanges((CLayoutManager *)ppvOut, 7u, v3, (unsigned int *)this + 34);
      else
        v8 = v7((CLayoutManager *)ppvOut, 7u, v3, (unsigned int *)this + 34);
      Service = v8;
      if ( v8 >= 0 && !*((_QWORD *)this + 59) )
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        Service = IUnknown_QueryService(
                    *((IUnknown **)this - 1),
                    &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                    &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                    (void **)&v17);
        if ( Service >= 0 )
        {
          v16 = 0LL;
          v10 = (RTL_SRWLOCK *)v17;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v16, v9);
          v19 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Internal.ShellExperience.ActionCenter",
            0x2Eu,
            0x2Du);
          v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING, struct IInspectable **))*((_QWORD *)v10->Ptr + 6);
          if ( v11 == CShellExperienceManagerFactory::GetExperienceManager )
            ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v10, v19, &v16);
          else
            ExperienceManager = v11(v10, v19, &v16);
          Service = ExperienceManager;
          if ( ExperienceManager >= 0 )
            Service = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(
                        (CActionCenterExperienceManager **)&v16,
                        (__int64 *)this + 58);
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v16, v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
