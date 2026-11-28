/*
 * XREFs of ?get_Id@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180098310
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180022CEC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_sqq @ 0x1800765D4 (WPP_SF_sqq.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x180087E64 (--1BSTRRef@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::get_Id(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *this,
        HSTRING *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int String; // ebx
  HSTRING *v7; // r8
  PVOID *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdx
  const char *v11; // r9
  USHORT v12; // dx
  SystemSettings::DataModel *v13; // rbx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // r14
  __int64 v21; // [rsp+20h] [rbp-40h]
  __int64 v22; // [rsp+28h] [rbp-38h]
  SystemSettings::DataModel *v23[4]; // [rsp+40h] [rbp-20h] BYREF
  DWORD v24; // [rsp+A0h] [rbp+40h] BYREF
  OLECHAR *v25; // [rsp+B0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10Au,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        a2,
        -2LL,
        Value);
    else
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10Au,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v5],
        this,
        a2,
        -2LL,
        Value);
  }
  v25 = 0LL;
  (*(void (__fastcall **)(_QWORD, OLECHAR **))(**((_QWORD **)this + 28) + 32LL))(*((_QWORD *)this + 28), &v25);
  memset(v23, 0, 24);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v23,
             L"SystemSettings_Connections_Wifi_Sense_FriendSharing_SocialNetworksList_%ws",
             v25);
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
    v12 = 267;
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
      0x10Cu,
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
    v12 = 269;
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
      0x10Eu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v19],
      this,
      v22);
  }
LABEL_38:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  BSTRRef::~BSTRRef(&v25);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)String;
}
