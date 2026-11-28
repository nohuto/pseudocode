/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180036D20
 * Callers:
 *     ?QueryService@CTargetViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180004C90 (-QueryService@CTargetViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180006B90 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800225A0 (-QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180022AA0 (-QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?QueryService@CLaunchToMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004F3C0 (-QueryService@CLaunchToMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006A620 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?AddRef@CLauncherOptions@@UEAAKXZ @ 0x180022DA0 (-AddRef@CLauncherOptions@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022F10 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UILaunche.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UILaunchSourceViewSizePreference@@U?$InterfaceList@UILaunchSourceAppUserModelId@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180023340 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UILaunchS.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x18007C49C (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CWRLObjectWithGITSite::GetSite(RTL_SRWLOCK *this, struct _GUID *a2, void **a3)
{
  RTL_SRWLOCK *v3; // r12
  unsigned int Ptr; // r15d
  int CanCastTo; // esi
  volatile signed __int64 *v9; // rdi
  __int64 (__fastcall *v10)(__int64, const GUID *, void **); // rbx
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  void *v13; // rdi
  __int64 (__fastcall *v14)(CLauncherOptions *); // rbx
  const GUID *v15; // rcx
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  __int64 (__fastcall *v18)(CLauncherOptions *); // rdi
  signed __int64 v19; // rax
  signed __int64 v20; // rtt

  *a3 = 0LL;
  v3 = this + 1;
  Ptr = 0;
  AcquireSRWLockShared(this + 1);
  if ( !this[3].Ptr )
  {
    Ptr = (unsigned int)this[2].Ptr;
    CanCastTo = -2147467259;
    goto LABEL_33;
  }
  v9 = (volatile signed __int64 *)this[3].Ptr;
  v10 = **(__int64 (__fastcall ***)(__int64, const GUID *, void **))v9;
  if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    *a3 = 0LL;
    if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v11, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
      {
        *a3 = (void *)v9;
        CanCastTo = 0;
      }
      else
      {
        v13 = (void *)(v9 + 4);
        if ( InlineIsEqualGUID(v12, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          *a3 = v13;
          CanCastTo = 0;
          goto LABEL_11;
        }
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      (__int64)v13 + 8,
                      a2,
                      a3);
      }
      if ( CanCastTo < 0 )
        goto LABEL_33;
LABEL_11:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_33;
    }
    *a3 = (void *)v9;
    v14 = *(__int64 (__fastcall **)(CLauncherOptions *))(*v9 + 8);
    goto LABEL_13;
  }
  if ( (char *)v10 != (char *)CLauncherOptions::QueryInterface )
  {
    CanCastTo = v10((__int64)v9, a2, a3);
    goto LABEL_33;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a3 = (void *)v9;
    v14 = *(__int64 (__fastcall **)(CLauncherOptions *))(*v9 + 8);
    if ( v14 == CLauncherOptions::AddRef )
    {
      v19 = *((_QWORD *)v9 + 13);
      while ( v19 >= 0 )
      {
        if ( (_DWORD)v19 != 0x7FFFFFFF )
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange64(v9 + 13, v19 + 1, v19);
          if ( v20 != v19 )
            continue;
        }
        goto LABEL_14;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v19 + 16));
      goto LABEL_14;
    }
LABEL_13:
    v14((CLauncherOptions *)v9);
LABEL_14:
    CanCastTo = 0;
    goto LABEL_33;
  }
  if ( InlineIsEqualGUID(v16, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3)
    || (++v9, InlineIsEqualGUID(v17, &GUID_00000038_0000_0000_c000_000000000046)) )
  {
    *a3 = (void *)v9;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
                  (__int64)(v9 + 1),
                  (__int64)a2,
                  a3);
    if ( CanCastTo < 0 )
      goto LABEL_33;
  }
  v18 = *(__int64 (__fastcall **)(CLauncherOptions *))(*(_QWORD *)*a3 + 8LL);
  if ( v18 == CLauncherOptions::AddRef )
    CLauncherOptions::AddRef((CLauncherOptions *)*a3);
  else
    v18((CLauncherOptions *)*a3);
LABEL_33:
  ReleaseSRWLockShared(v3);
  if ( Ptr )
  {
    *a3 = 0LL;
    CanCastTo = GlobalInterfaceTable::s_Retrieve();
    if ( CanCastTo >= 0 )
      return ((unsigned int (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, struct _GUID *, void **))GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               Ptr,
               a2,
               a3);
  }
  return (unsigned int)CanCastTo;
}
