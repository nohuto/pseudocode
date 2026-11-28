/*
 * XREFs of ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801AD0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_14b8abdef151a68066837b5afede21eb_@@@Z @ 0x1801A5D1C (--$_Notify@V_lambda_14b8abdef151a68066837b5afede21eb_@@@-$CSingletonHelper@U_OptionalFeaturesNot.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801AB62C (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801AD580 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::Invoke(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        HWND a2)
{
  _DWORD *Value; // rax
  unsigned int v4; // ebx
  _DWORD *v5; // r14
  unsigned int v6; // ecx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v8; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v9; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rsi
  unsigned int v11; // eax
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-99h] BYREF
  _OWORD v14[2]; // [rsp+40h] [rbp-89h] BYREF
  __int128 v15; // [rsp+60h] [rbp-69h]
  __int128 v16; // [rsp+70h] [rbp-59h]
  __int128 v17; // [rsp+80h] [rbp-49h]
  __int64 v18; // [rsp+90h] [rbp-39h]
  _OWORD v19[5]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v20; // [rsp+F0h] [rbp+27h]
  DWORD v21; // [rsp+130h] [rbp+67h] BYREF
  _OWORD *v22; // [rsp+140h] [rbp+77h] BYREF
  LPVOID ppv; // [rsp+148h] [rbp+7Fh] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  v4 = 0;
  v5 = Value;
  if ( !Value )
  {
    v21 = __g_tracingTlsSlot;
    v5 = TlsValue;
    TlsValue[0] = 0;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *v5;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
        &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
        &WPP_5fc7ca5be29ef0d1e160ae7b5550feb8_Traceguids,
        &asc_1802FD560[479LL - v6],
        (char *)this - 32);
  }
  ppv = 0LL;
  if ( *((_DWORD *)this + 48) )
  {
    memset_0(v14, 0, 0x58uLL);
    *((_QWORD *)&v14[0] + 1) = *((_QWORD *)this + 31);
    *(_QWORD *)&v15 = *((_QWORD *)this + 28);
    LODWORD(v14[0]) = 3;
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
    {
      v19[0] = v14[0];
      v19[1] = v14[1];
      v19[2] = v15;
      v19[3] = v16;
      v19[4] = v17;
      v20 = v18;
      v8 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      v22 = v19;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_14b8abdef151a68066837b5afede21eb_>(
        (__int64)v8 + 40,
        &v22);
      v9 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v9);
      v11 = (*(__int64 (__fastcall **)(struct IOptionalFeaturesAdminHelper *, _QWORD, _QWORD))(*(_QWORD *)AdminHelper
                                                                                             + 32LL))(
              AdminHelper,
              *((_QWORD *)this + 28),
              0LL);
LABEL_13:
      v4 = v11;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &CLSID_ApplicationActivationManager,
           0LL,
           1u,
           &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
           &ppv) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD, _OWORD **))(*(_QWORD *)ppv + 24LL))(
              ppv,
              L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
              *((_QWORD *)this + 25),
              0LL,
              &v22);
      goto LABEL_13;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return v4;
}
