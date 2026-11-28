/*
 * XREFs of ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x1802555BC
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180254BE4 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEA.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x1802668DC (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::RuntimeClassInitialize(
        char *pv,
        struct IServiceProvider *a2,
        const WCHAR *a3)
{
  char *v3; // rdi
  int v7; // edx
  int InstanceWithHost; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char *v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = pv + 64;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pv + 8);
  InstanceWithHost = CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost(
                       (_DWORD)a2,
                       v7,
                       18,
                       (_DWORD)a3,
                       (__int64)v3);
  v9 = InstanceWithHost;
  if ( InstanceWithHost < 0 )
  {
    v10 = 103LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)InstanceWithHost);
    return v9;
  }
  if ( pv )
    v12 = pv + 56;
  else
    v12 = 0LL;
  *(_QWORD *)(*(_QWORD *)v3 + 296LL) = v12;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)pv + 9);
  InstanceWithHost = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                       a2,
                       &SID_IImmersiveMonitorService,
                       &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                       pv + 72);
  v9 = InstanceWithHost;
  if ( InstanceWithHost < 0 )
  {
    v10 = 105LL;
    goto LABEL_3;
  }
  InstanceWithHost = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)pv + 9) + 24LL))(
                       *((_QWORD *)pv + 9),
                       pv + 24,
                       pv + 80);
  v9 = InstanceWithHost;
  if ( InstanceWithHost < 0 )
  {
    v10 = 106LL;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)pv + 11, (CHostExperienceManager *)pv);
  v13 = CompareStringOrdinal(a3, -1, L"Windows.Internal.ShellExperience.DisplayTopology", -1, 0);
  pv[112] = v13 != 2;
  if ( v13 != 2 )
    *((_QWORD *)pv + 13) = CreateThreadpoolTimer(CDevicesFlowExperienceManager::s_TimerCallback, pv, 0LL);
  return 0LL;
}
