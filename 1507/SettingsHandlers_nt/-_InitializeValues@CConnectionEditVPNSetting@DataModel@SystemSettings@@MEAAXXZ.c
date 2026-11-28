/*
 * XREFs of ?_InitializeValues@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A6C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?_SetUIFlagsByAuthType@CConnectionVPNDialog@DataModel@SystemSettings@@IEAAXW4VPNAuthType@@@Z @ 0x18009F108 (-_SetUIFlagsByAuthType@CConnectionVPNDialog@DataModel@SystemSettings@@IEAAXW4VPNAuthType@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionEditVPNSetting::_InitializeValues(
        SystemSettings::DataModel::CConnectionEditVPNSetting *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  __int64 v4; // rdx
  _QWORD *v5; // r15
  char *v6; // rcx
  char *v7; // r15
  int EntryAdvancedProperties; // r8d
  __int64 v9; // rsi
  __int64 *i; // rsi
  PVOID *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  unsigned int v14; // edx
  __int64 v15; // [rsp+20h] [rbp-58h]
  DWORD v16; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v18; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_1802DDC90[479LL - v3],
        this);
  }
  *((_DWORD *)this + 56) = 65537;
  *((_WORD *)this + 114) = 1;
  v4 = *((_QWORD *)this + 73);
  *((_BYTE *)this + 230) = *(_BYTE *)(v4 + 109) == 0;
  *(_WORD *)((char *)this + 231) = 257;
  *((_BYTE *)this + 233) = 1;
  *((_BYTE *)this + 234) = (*(_DWORD *)(*(_QWORD *)(v4 + 96) + 4048LL) & 0x2000000) != 0;
  *((_BYTE *)this + 235) = 0;
  *(_WORD *)((char *)this + 237) = 1;
  *((_BYTE *)this + 239) = 0;
  *((_BYTE *)this + 241) = 0;
  *((_DWORD *)this + 61) = *(_DWORD *)(v4 + 104);
  v5 = (_QWORD *)((char *)this + 536);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 536);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 560);
  if ( *((_BYTE *)this + 230) )
    SystemSettings::DataModel::CConnectionVPNDialog::_SetUIFlagsByAuthType((__int64)this, *((_DWORD *)this + 61));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
    (__int64)this + 440,
    *((_QWORD *)this + 73) + 24LL);
  v6 = (char *)this + 320;
  if ( *((_DWORD *)this + 61) == 3 )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
      (__int64)v6,
      *((_QWORD *)this + 73) + 48LL);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v6,
      (size_t *)&pszDefault,
      0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
    (__int64)this + 488,
    *((_QWORD *)this + 73) + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 512,
    (size_t *)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 38LL),
    0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
    (__int64)this + 536,
    *((_QWORD *)this + 73) + 72LL);
  if ( *v5 && *(_WORD *)*v5 )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 560,
      (size_t *)L"**********",
      0xFFFFFFFFFFFFFFFFuLL);
  v7 = (char *)this + 592;
  if ( *((_QWORD *)this + 74) )
  {
    RasFreeEntryAdvancedProperties();
    *(_QWORD *)v7 = 0LL;
  }
  EntryAdvancedProperties = RasGetEntryAdvancedProperties(
                              **((_QWORD **)this + 73),
                              *(_QWORD *)(*((_QWORD *)this + 73) + 24LL),
                              4LL,
                              (char *)this + 592);
  if ( !EntryAdvancedProperties )
  {
    v9 = *(_QWORD *)v7;
    if ( *(_DWORD *)(*(_QWORD *)v7 + 4LL) == 4 || *(_DWORD *)(v9 + 56) > 1u )
    {
      *((_BYTE *)this + 228) = 0;
      for ( i = *(__int64 **)(v9 + 64); i; i = (__int64 *)*i )
      {
        if ( !StrCmpW((PCWSTR)i + 261, (PCWSTR)(*(_QWORD *)(*((_QWORD *)this + 73) + 96LL) + 38LL)) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 512,
            (size_t *)i + 1,
            0xFFFFFFFFFFFFFFFFuLL);
          break;
        }
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)v7 + 4LL) & 4) != 0 )
      *((_BYTE *)this + 241) = 1;
    goto LABEL_31;
  }
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_43;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v12 = 5 * (*Value + 1);
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = EntryAdvancedProperties;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_1802DDC90[v13],
      v15);
LABEL_31:
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v11[2],
        0x22u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v11[2],
        0x22u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_1802DDC90[479LL - v14],
        this);
  }
LABEL_43:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
}
