/*
 * XREFs of ?GetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801826C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?IsRTL@RTLUtils@SystemSettings@@YA_NXZ @ 0x180182930 (-IsRTL@RTLUtils@SystemSettings@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::GetValue(
        SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  unsigned int v5; // edx
  SystemSettings::RTLUtils *v6; // rcx
  BOOL v7; // edi
  _BOOL8 v8; // rcx
  struct IInspectable **v9; // r8
  signed int LastError; // eax
  unsigned int ResourceStringValue; // edi
  wchar_t *v12; // rcx
  unsigned int v13; // edx
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  int *p_TlsValue; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h]
  int *v18; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  BOOL pvParam; // [rsp+88h] [rbp+10h] BYREF
  DWORD v21; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v22; // [rsp+98h] [rbp+20h]

  v17 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_84aee8f9dc758f80650ba4c1ca3e5e68_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_84aee8f9dc758f80650ba4c1ca3e5e68_Traceguids,
        &asc_1802F84B0[479LL - v5],
        this);
  }
  *a2 = 0LL;
  pvParam = 1;
  v7 = SystemParametersInfoW(0x1Bu, 0, &pvParam, 0);
  try
  {
    if ( SystemSettings::RTLUtils::IsRTL(v6) )
    {
      v8 = !pvParam;
      pvParam = !pvParam;
    }
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException((wil *)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      38LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\pen.cpp",
      (const char *)v22);
    if ( p_TlsValue )
      --*p_TlsValue;
    ResourceStringValue = v22;
    goto LABEL_30;
  }
  if ( v7 )
    goto LABEL_18;
  LastError = GetLastError();
  ResourceStringValue = LastError;
  if ( LastError > 0 )
    ResourceStringValue = (unsigned __int16)LastError | 0x80070000;
  if ( (ResourceStringValue & 0x80000000) == 0 )
  {
LABEL_18:
    v12 = L"SystemSettings_Devices_Pen_RightHanded";
    if ( !pvParam )
      v12 = L"SystemSettings_Devices_Pen_LeftHanded";
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v12, a2, v9);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          &WPP_84aee8f9dc758f80650ba4c1ca3e5e68_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          this,
          ResourceStringValue);
      else
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          &WPP_84aee8f9dc758f80650ba4c1ca3e5e68_Traceguids,
          &asc_1802F84B0[479LL - v13],
          this,
          ResourceStringValue);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      41LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\pen.cpp",
      (const char *)ResourceStringValue);
  }
  if ( Value )
    --*Value;
LABEL_30:
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return ResourceStringValue;
}
