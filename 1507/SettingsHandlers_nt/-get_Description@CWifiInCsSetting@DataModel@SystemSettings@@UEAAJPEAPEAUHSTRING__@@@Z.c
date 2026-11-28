/*
 * XREFs of ?get_Description@CWifiInCsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016D360
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiInCsSetting::get_Description(
        SystemSettings::DataModel::CWifiInCsSetting *this,
        HSTRING *a2)
{
  int *Value; // rax
  HSTRING *v5; // r8
  int *p_TlsValue; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rax
  unsigned int ResourceStringById; // esi
  _QWORD *v10; // r10
  unsigned int v11; // ecx
  __int64 v12; // rbx
  USHORT v13; // dx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v18; // [rsp+28h] [rbp-30h]
  DWORD v19; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_c2da40e583b35aeebb0ec1e3d9891a31_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_c2da40e583b35aeebb0ec1e3d9891a31_Traceguids,
        &asc_1802F57D0[479LL - v7],
        this);
  }
  v8 = *((_QWORD *)this + 8);
  if ( *((_BYTE *)this + 184) )
  {
    if ( *(_DWORD *)(v8 + 16) )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PowerAndSleep_WifiACAlternateDescription",
                             a2,
                             v5);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v14 = 5 * *p_TlsValue;
        if ( v14 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v14;
        v13 = 14;
        goto LABEL_35;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PowerAndSleep_WifiDCAlternateDescription",
                             a2,
                             v5);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v11 = 5 * *p_TlsValue;
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        v13 = 13;
LABEL_35:
        v18 = ResourceStringById;
        WPP_SF_sqd(v10[2], v13, &WPP_c2da40e583b35aeebb0ec1e3d9891a31_Traceguids, &asc_1802F57D0[v12], this, v18);
      }
    }
  }
  else if ( *(_DWORD *)(v8 + 16) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_PowerAndSleep_WifiACDescription",
                           a2,
                           v5);
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v16 = 5 * *p_TlsValue;
      if ( v16 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v16;
      v13 = 16;
      goto LABEL_35;
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_PowerAndSleep_WifiDCDescription",
                           a2,
                           v5);
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v15 = 5 * *p_TlsValue;
      if ( v15 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v15;
      v13 = 15;
      goto LABEL_35;
    }
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return ResourceStringById;
}
