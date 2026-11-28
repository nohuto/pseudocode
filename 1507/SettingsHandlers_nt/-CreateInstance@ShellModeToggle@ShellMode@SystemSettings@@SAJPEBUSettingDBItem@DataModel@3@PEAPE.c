/*
 * XREFs of ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180002DC0
 * Callers:
 *     GetSetting @ 0x1800025D0 (GetSetting.c)
 * Callees:
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180002A40 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180002AF0 (-Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@QEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEBQEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x1800030E0 (--$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAU.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180003260 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?RefreshConfiguration@ShellModeSingleton@ShellMode@SystemSettings@@QEAAJXZ @ 0x180003330 (-RefreshConfiguration@ShellModeSingleton@ShellMode@SystemSettings@@QEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800034D0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180003660 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CBoolSetting_False *v4; // rax
  SystemSettings::DataModel::CBoolSetting_False *v5; // rdi
  SystemSettings::ShellMode::ShellModeSingleton *v6; // rcx
  void **v7; // r9
  int ImmersiveShellComponentInterface; // eax
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(SystemSettings::DataModel::CDataSetting *, const struct _GUID *, void **); // rbx
  unsigned int Interface; // eax
  unsigned int v14; // esi
  __int64 (__fastcall *v15)(SystemSettings::DataModel::CDataSetting *); // rbx
  __int64 v17; // rdx
  int CallbackContext; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct _GUID v21; // [rsp+A0h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CBoolSetting_False *)operator new(
                                                          0xF8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(v4);
  *((_QWORD *)v5 + 26) = 0LL;
  *((_QWORD *)v5 + 25) = (char *)v5 + 192;
  *((_QWORD *)v5 + 24) = (char *)v5 + 192;
  *(_QWORD *)v5 = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)v5 + 1) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)v5 + 2) = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)v5 + 3) = &SystemSettings::DataModel::CRegistryBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)v5 + 23) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)v5 + 27) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  *((_QWORD *)v5 + 28) = 0LL;
  *((_DWORD *)v5 + 58) = 0;
  *((_QWORD *)v5 + 30) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(&SystemSettings::ShellMode::g_ShellModeSingleton);
  SystemSettings::ShellMode::ShellModeSingleton::RefreshConfiguration(v6);
  RtlSubscribeWnfStateChangeNotification(
    (PVOID *)v5 + 28,
    WNF_TMCN_ISTABLETMODE,
    0,
    SystemSettings::ShellMode::ShellModeToggleWnfCallback,
    v5,
    0LL,
    0,
    1u);
  if ( !*((_QWORD *)v5 + 28) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFA,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)0x8007000ELL,
      CallbackContext);
  *(_QWORD *)&v21.Data1 = 0LL;
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &v21,
                                       v7);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v17 = 253LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)&v21.Data1 + 64LL))(
           *(_QWORD *)&v21.Data1,
           (_QWORD *)v5 + 29);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFF,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
        (const char *)(unsigned int)v9,
        CallbackContext);
    v10 = *((_QWORD *)v5 + 30);
    *(_QWORD *)v21.Data4 = v5;
    v19 = *(_QWORD *)&v21.Data1;
    if ( v10 )
    {
      *((_QWORD *)v5 + 30) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ImmersiveShellComponentInterface = Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle * const>(
                                         (char *)v5 + 240,
                                         &v19,
                                         v21.Data4);
    if ( ImmersiveShellComponentInterface >= 0 )
      goto LABEL_10;
    v17 = 256LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
    (const char *)(unsigned int)ImmersiveShellComponentInterface,
    CallbackContext);
LABEL_10:
  v11 = *(_QWORD *)&v21.Data1;
  if ( *(_QWORD *)&v21.Data1 )
  {
    *(_QWORD *)&v21.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( a1 )
    *((_QWORD *)v5 + 8) = *((_QWORD *)a1 + 5);
  *((_QWORD *)v5 + 9) = a1;
  v12 = **(__int64 (__fastcall ***)(SystemSettings::DataModel::CDataSetting *, const struct _GUID *, void **))v5;
  if ( v12 == SystemSettings::DataModel::CDataSetting::QueryInterface )
    Interface = SystemSettings::DataModel::CDataSetting::QueryInterface(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (void **)a2);
  else
    Interface = v12(v5, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, (void **)a2);
  v14 = Interface;
  v15 = *(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *))(*(_QWORD *)v5 + 16LL);
  if ( v15 == SystemSettings::DataModel::CDataSetting::Release )
    SystemSettings::DataModel::CDataSetting::Release(v5);
  else
    v15(v5);
  return v14;
}
