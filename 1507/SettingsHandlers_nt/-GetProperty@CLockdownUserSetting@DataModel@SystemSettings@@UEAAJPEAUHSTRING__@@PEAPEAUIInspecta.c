/*
 * XREFs of ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180198D90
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
 *     ?InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180199280 (-InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::GetProperty(
        SystemSettings::DataModel::CLockdownUserSetting *this,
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
  unsigned int v17; // edx
  __int64 v18; // r15
  int v20; // [rsp+28h] [rbp-28h]
  unsigned __int16 *v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 v23; // [rsp+40h] [rbp-10h]
  DWORD v24; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v24 = __g_tracingTlsSlot;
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
        &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids,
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
        &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids,
        &asc_1802FB0C0[479LL - v8],
        this);
  }
  *a3 = 0LL;
  ResourceStringById = SystemSettings::DataModel::CLockdownUserSetting::InitializeFromWMI(this);
  if ( ResourceStringById >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FAB88, v10) )
    {
      if ( *((_QWORD *)this + 31) )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 248);
        ResourceStringById = 0;
        *a3 = (struct IInspectable *)*((_QWORD *)this + 31);
        goto LABEL_25;
      }
      v12 = L"NULL";
      goto LABEL_17;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4CF8, v11) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4918, v13) )
      {
        ResourceStringById = -2147024809;
        goto LABEL_25;
      }
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xFFFFFFu, a3);
      goto LABEL_23;
    }
    v14 = (_WORD *)*((_QWORD *)this + 32);
    if ( v14 && *v14 )
    {
      v12 = (const WCHAR *)*((_QWORD *)this + 32);
LABEL_17:
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
LABEL_23:
      ResourceStringById = UInt32;
      goto LABEL_25;
    }
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Lockdown_User_InvalidItemDescription",
                           &v21,
                           v16);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v21, a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
LABEL_25:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *p_TlsValue;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    v20 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids,
      &asc_1802FB0C0[v18],
      this,
      v20);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)ResourceStringById;
}
