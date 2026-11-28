/*
 * XREFs of ?Invoke@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C5AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     CoCreateInstanceAsSystem @ 0x1801EEAA0 (CoCreateInstanceAsSystem.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRemovePicturePassword::Invoke(
        SystemSettings::DataModel::CRemovePicturePassword *this,
        HWND a2)
{
  unsigned int *Value; // rsi
  unsigned int v4; // ecx
  int v5; // r15d
  unsigned int v6; // edx
  __int64 v7; // r14
  int v9; // [rsp+28h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  unsigned int *v12[4]; // [rsp+40h] [rbp-20h] BYREF
  DWORD v13; // [rsp+A0h] [rbp+40h] BYREF
  int v14; // [rsp+A8h] [rbp+48h] BYREF

  v12[1] = (unsigned int *)-2LL;
  Value = (unsigned int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = (unsigned int *)&TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        &asc_180277440[479LL - v4],
        this);
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v5 = CoCreateInstanceAsSystem(
         &CLSID_PicturePasswordEnrollmentHandler,
         &GUID_561eb2ba_0c5c_4a7a_8133_eeea23007e70,
         &v10);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 64LL))(v10);
    v14 = 3;
    v12[0] = (unsigned int *)&v14;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
      v12);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x47u,
      &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
      &asc_180277440[v7],
      this,
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v5;
}
