/*
 * XREFs of ?SetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180024F40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::SetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v6; // ecx
  __int64 v7; // rcx
  signed int Error; // ebx
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  signed int v13; // [rsp+28h] [rbp-30h]
  PVOID pvParam; // [rsp+68h] [rbp+10h] BYREF
  DWORD v15; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18026EF60[v7],
      (char)this);
  }
  Error = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, PVOID *))(*(_QWORD *)a2 + 96LL))(
            a2,
            &pvParam);
  if ( Error >= 0 )
  {
    v9 = 0LL;
    while ( dword_1802D0A28[v9] != (_DWORD)pvParam )
    {
      if ( (unsigned __int64)++v9 >= 6 )
        goto LABEL_18;
    }
    if ( *((_DWORD *)this + 46) != (_DWORD)pvParam )
    {
      if ( SystemParametersInfoW(0x2017u, 0, (PVOID)(unsigned int)pvParam, 3u) )
        *((_DWORD *)this + 46) = (_DWORD)pvParam;
      else
        Error = ResultFromKnownLastError();
    }
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = Error;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18026EF60[v11],
      (char)this,
      v13);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)Error;
}
