/*
 * XREFs of ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180197E80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18001F974 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801984A4 (-InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::GetProperty(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v8; // ecx
  int ResourceStringById; // ebx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const WCHAR *v12; // rcx
  const unsigned __int16 *v13; // r8
  _WORD *v14; // rax
  int UInt32; // eax
  unsigned __int16 **v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // r12
  int v21; // [rsp+28h] [rbp-28h]
  unsigned __int16 *v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+38h] [rbp-18h]
  __int64 v24; // [rsp+40h] [rbp-10h]
  DWORD v25; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v25 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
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
        &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
        &asc_1802FAC70[479LL - v8],
        this);
  }
  *a3 = 0LL;
  ResourceStringById = SystemSettings::DataModel::CLockdownAppSetting::InitializeFromWMI(this);
  if ( ResourceStringById >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAB88, v10) )
    {
      if ( *((_QWORD *)this + 31) )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 248);
        ResourceStringById = 0;
        *a3 = (struct IInspectable *)*((_QWORD *)this + 31);
        goto LABEL_28;
      }
      v12 = L"NULL";
      goto LABEL_17;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4CF8, v11) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4918, v13) )
      {
        ResourceStringById = -2147024809;
        goto LABEL_28;
      }
      if ( *((_QWORD *)this + 31) )
        v17 = *((_DWORD *)this + 64);
      else
        v17 = 0xFFFFFF;
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v17, a3);
      goto LABEL_26;
    }
    v14 = (_WORD *)*((_QWORD *)this + 33);
    if ( v14 && *v14 )
    {
      v12 = (const WCHAR *)*((_QWORD *)this + 33);
LABEL_17:
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
LABEL_26:
      ResourceStringById = UInt32;
      goto LABEL_28;
    }
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Lockdown_App_InvalidItemDescription",
                           &v22,
                           v16);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v22, a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  }
LABEL_28:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *p_TlsValue;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    v21 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
      &asc_1802FAC70[v19],
      this,
      v21);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)ResourceStringById;
}
