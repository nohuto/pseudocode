/*
 * XREFs of ?SetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005B730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::SetValue(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int ResourceStringById; // r14d
  _QWORD *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdi
  USHORT v10; // dx
  TRACEHANDLE v11; // rcx
  const WCHAR *StringRawBuffer; // r13
  unsigned __int64 v13; // rbx
  SystemSettings::DataModel **v14; // r12
  unsigned __int16 **v15; // r8
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rdi
  int v21; // [rsp+28h] [rbp-38h]
  int v22; // [rsp+28h] [rbp-38h]
  PCWSTR psz1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h]
  DWORD v26; // [rsp+A8h] [rbp+48h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE6u,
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
        0xE6u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v5],
        this);
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v13 = 0LL;
    v14 = (SystemSettings::DataModel **)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues;
    while ( 1 )
    {
      psz1 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
      v24 = -1LL;
      v25 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v14, (STRSAFE_LPWSTR *)&psz1, v15);
      if ( ResourceStringById < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v18 = 5 * *Value;
          if ( v18 > 0x1E1 )
            v19 = 0LL;
          else
            v19 = 479LL - v18;
          v22 = ResourceStringById;
          WPP_SF_sqd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xE8u,
            &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
            &asc_180271260[v19],
            this,
            v22,
            -2LL,
            Value,
            psz1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
        goto LABEL_42;
      }
      if ( !StrCmpLogicalW(psz1, StringRawBuffer) )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
      ++v13;
      v14 += 2;
      if ( v13 >= 3 )
      {
        ResourceStringById = -2147467259;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_42;
        v16 = 5 * *Value;
        if ( v16 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479LL - v16;
        v10 = 233;
        goto LABEL_17;
      }
    }
    *((_DWORD *)this + 80) = *((_DWORD *)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues
                             + 4 * v13
                             + 2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CBatterySaverUsageDataDuration *, SystemSettings::DataModel::CBatterySaverUsageDataDuration *))(*(_QWORD *)this + 192LL))(
      this,
      this);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&psz1);
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_42;
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v17;
    v10 = 234;
    v11 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_18;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v10 = 231;
LABEL_17:
    v11 = v7[2];
LABEL_18:
    v21 = ResourceStringById;
    WPP_SF_sqd(v11, v10, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v9], this, v21, -2LL, Value);
  }
LABEL_42:
  WindowsDeleteString(string);
  string = 0LL;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  return (unsigned int)ResourceStringById;
}
