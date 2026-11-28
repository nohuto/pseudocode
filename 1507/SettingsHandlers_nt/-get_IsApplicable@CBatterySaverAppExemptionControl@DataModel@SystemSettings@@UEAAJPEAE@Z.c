/*
 * XREFs of ?get_IsApplicable@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800608B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800509A4 (-GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180050C04 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     ?PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@Z @ 0x1800590CC (-PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverAppExemptionControl::get_IsApplicable(
        SystemSettings::DataModel::CBatterySaverAppExemptionControl *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v4; // rcx
  int *Value; // rbx
  unsigned __int8 v6; // r15
  unsigned int v7; // ecx
  int AppBackgroundCapable; // edi
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rsi
  int v14; // [rsp+28h] [rbp-18h]
  int v15; // [rsp+80h] [rbp+40h] BYREF
  int v16; // [rsp+88h] [rbp+48h] BYREF
  DWORD v17; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v6 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1CBu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1CBu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        this);
  }
  AppBackgroundCapable = 0;
  v15 = 0;
  v16 = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 224) )
    goto LABEL_16;
  AppBackgroundCapable = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
                           v4,
                           *((HSTRING *)this + 27),
                           &v15);
  if ( AppBackgroundCapable < 0 )
    goto LABEL_23;
  if ( !v15 )
    goto LABEL_16;
  AppBackgroundCapable = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGState(
                           (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                           *((HSTRING *)this + 27),
                           &v16);
  if ( AppBackgroundCapable < 0 )
    goto LABEL_23;
  if ( !v16
    || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL),
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::PackageInExceptionList(v10, StringRawBuffer)) )
  {
LABEL_16:
    v6 = 0;
  }
  *a2 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = AppBackgroundCapable;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1CCu,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v12],
      this,
      v14,
      -2LL,
      Value);
  }
LABEL_23:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)AppBackgroundCapable;
}
