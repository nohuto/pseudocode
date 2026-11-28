/*
 * XREFs of ?OnSingletonInit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D6F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D98E0 (-_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D9918 (-_IsPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CMachineLockSingleton::OnSingletonInit(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  int *Value; // r14
  unsigned int v3; // ecx
  signed int ActiveScheme; // eax
  int v5; // ebx
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  LPVOID v9; // rsi
  unsigned int v10; // edx
  __int64 v11; // r12
  LPVOID *ppv; // [rsp+28h] [rbp-69h]
  __int64 v14; // [rsp+38h] [rbp-59h] BYREF
  LPVOID v15; // [rsp+40h] [rbp-51h] BYREF
  int TlsValue; // [rsp+48h] [rbp-49h] BYREF
  int *v17; // [rsp+50h] [rbp-41h]
  __int64 v18; // [rsp+58h] [rbp-39h]
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+68h] [rbp-29h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v14) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v14) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_4c7c7e3c5d078f159f5905d4335554e0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_4c7c7e3c5d078f159f5905d4335554e0_Traceguids,
        &asc_1803009D0[479LL - v3],
        this);
  }
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) )
  {
    if ( spc.AoAc )
      *((_BYTE *)this + 185) = 1;
    if ( spc.SystemS1 || spc.SystemS2 || spc.SystemS3 )
      *((_BYTE *)this + 187) = 1;
    if ( spc.SystemS4 && spc.HiberFilePresent )
      *((_BYTE *)this + 188) = 1;
    if ( spc.SystemBatteriesPresent || spc.UpsPresent )
      *((_BYTE *)this + 186) = 1;
  }
  ActiveScheme = PowerGetActiveScheme(0LL, (GUID **)this + 21);
  v5 = ActiveScheme;
  if ( ActiveScheme > 0 )
    v5 = (unsigned __int16)ActiveScheme | 0x80070000;
  if ( v5 >= 0 )
  {
    *((_BYTE *)this + 184) = SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeRequired(this);
    if ( SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeObjectNeeded(this) )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v5 = CoCreateInstance(
             &CLSID_MultiObjectElevationFactory,
             0LL,
             1u,
             &GUID_6fabda16_031e_47e3_b2a2_2339c05ccb9e,
             &v15);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *))(*(_QWORD *)v15 + 32LL))(v15, 0LL, &unk_180300BC8);
        if ( v5 >= 0 )
        {
          v9 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
          v5 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, char *))(*(_QWORD *)v9 + 40LL))(
                 v9,
                 &CLSID_PasswordOnWakeSetting,
                 &GUID_53e78940_b62e_49f8_a69b_84cb8963a513,
                 (char *)this + 176);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    goto LABEL_37;
  }
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_44;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v7 = 5 * (*Value + 1);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    LODWORD(ppv) = v5;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_4c7c7e3c5d078f159f5905d4335554e0_Traceguids,
      &asc_1803009D0[v8],
      ppv);
LABEL_37:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x10u,
      &WPP_4c7c7e3c5d078f159f5905d4335554e0_Traceguids,
      &asc_1803009D0[v11],
      this,
      v5,
      v14);
  }
LABEL_44:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14);
  return (unsigned int)v5;
}
