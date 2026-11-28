/*
 * XREFs of ?get_Id@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180097E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180022CEC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_sqq @ 0x1800765D4 (WPP_SF_sqq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::get_Id(
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int String; // edi
  HSTRING *v7; // r8
  PVOID *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdx
  const char *v11; // r9
  USHORT v12; // dx
  SystemSettings::DataModel *v13; // rdi
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // rsi
  __int64 v21; // [rsp+20h] [rbp-30h]
  __int64 v22; // [rsp+28h] [rbp-28h]
  SystemSettings::DataModel *v23[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v24; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+50h] BYREF
  int *v26; // [rsp+A8h] [rbp+58h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC1u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        a2,
        -2LL);
    else
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC1u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v5],
        this,
        a2,
        -2LL);
  }
  memset(v23, 0, sizeof(v23));
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v23,
             L"SystemSettings_Connections_Network_Profile_Collection_%ws",
             *((_QWORD *)this + 29));
  if ( String < 0 )
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_38;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_32;
    v9 = 5 * (*Value + 1);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v11 = &asc_1802DA530[v10];
    v12 = 194;
    goto LABEL_17;
  }
  v13 = v23[0];
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v14 = 5 * (*Value + 1);
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xC3u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v15],
      (const wchar_t *)v23[0]);
  }
  String = SystemSettings::DataModel::WindowsCreateString(v13, (unsigned __int16 *)a2, v7);
  if ( String >= 0 )
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_38;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v16 = 5 * (*Value + 1);
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v11 = &asc_1802DA530[v17];
    v12 = 196;
LABEL_17:
    LODWORD(v21) = String;
    WPP_SF_sD((TRACEHANDLE)v8[2], v12, &WPP_7e270e540b70192176858806ac391d41_Traceguids, v11, v21);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_32:
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    LODWORD(v22) = String;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0xC5u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v19],
      this,
      v22);
  }
LABEL_38:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)String;
}
