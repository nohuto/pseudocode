/*
 * XREFs of ?SetTabletModeState@ShellModeSingleton@ShellMode@SystemSettings@@QEAAJ_N@Z @ 0x1800622BC
 * Callers:
 *     ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800629F0 (-SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180003260 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeSingleton::SetTabletModeState(
        SystemSettings::ShellMode::ShellModeSingleton *this,
        char a2)
{
  unsigned __int8 *Value; // rax
  unsigned __int8 *Data4; // r14
  unsigned int v5; // ecx
  void **v6; // r9
  int ImmersiveShellComponentInterface; // ebx
  unsigned int v8; // edx
  __int64 v9; // r15
  int v11; // [rsp+28h] [rbp-30h]
  SystemSettings::ShellMode::ShellModeSingleton *v12; // [rsp+60h] [rbp+8h] BYREF
  struct _GUID v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = this;
  Value = (unsigned __int8 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  Data4 = Value;
  if ( !Value )
  {
    *(_DWORD *)v13.Data4 = 0;
    Data4 = v13.Data4;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v13.Data4);
  }
  ++*(_DWORD *)Data4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Data4;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::ShellMode::g_ShellModeSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
        &asc_1802D5750[479LL - v5],
        &SystemSettings::ShellMode::g_ShellModeSingleton);
  }
  *(_QWORD *)&v13.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &v13,
                                       v6);
  if ( ImmersiveShellComponentInterface >= 0 )
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, bool, __int64))(**(_QWORD **)&v13.Data1 + 32LL))(
                                         *(_QWORD *)&v13.Data1,
                                         a2 != 0,
                                         4LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Data4;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = ImmersiveShellComponentInterface;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      &asc_1802D5750[v9],
      &SystemSettings::ShellMode::g_ShellModeSingleton,
      v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  --*(_DWORD *)Data4;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return (unsigned int)ImmersiveShellComponentInterface;
}
