/*
 * XREFs of ?get_Id@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18005F970
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180022CEC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::get_Id(
        SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  const WCHAR **v6; // rax
  int String; // esi
  HSTRING *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  USHORT v11; // dx
  TRACEHANDLE v12; // rcx
  unsigned int v13; // edx
  const WCHAR *v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rdi
  USHORT v19; // dx
  unsigned int v20; // edx
  SystemSettings::DataModel *v22[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v23; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+50h] BYREF
  int *v25; // [rsp+A8h] [rbp+58h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1B4u,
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
        0x1B4u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v5],
        this);
  }
  v6 = (const WCHAR **)*((_QWORD *)this + 9);
  if ( !v6 )
  {
    memset(v22, 0, sizeof(v22));
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)v22,
               L"BGControl_%ws",
               (char *)this + 216);
    if ( String < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_26;
      v9 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479 - v9;
      v11 = 437;
      v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_25:
      WPP_SF_sqd(v12, v11, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v10], this, String, -2LL);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      goto LABEL_44;
    }
    String = SystemSettings::DataModel::WindowsCreateString(v22[0], (unsigned __int16 *)a2, v8);
    if ( String < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_26;
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v13;
      v11 = 438;
      v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_25;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
LABEL_37:
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v20 = 5 * *Value;
      if ( v20 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v20;
      v19 = 440;
LABEL_43:
      WPP_SF_sqd(v16[2], v19, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v18], this, String, -2LL);
      goto LABEL_44;
    }
    goto LABEL_44;
  }
  v14 = *v6;
  v15 = -1LL;
  do
    ++v15;
  while ( v14[v15] );
  String = WindowsCreateString(v14, v15, a2);
  if ( String >= 0 )
    goto LABEL_37;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    v19 = 439;
    goto LABEL_43;
  }
LABEL_44:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)String;
}
