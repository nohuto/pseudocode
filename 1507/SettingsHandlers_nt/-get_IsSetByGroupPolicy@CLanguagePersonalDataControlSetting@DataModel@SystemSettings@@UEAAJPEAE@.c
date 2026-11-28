/*
 * XREFs of ?get_IsSetByGroupPolicy@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FBC10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x18002E938 (WPP_SF_sqdl.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        bool *a2)
{
  int *Value; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int *p_TlsValue; // rbx
  unsigned int v8; // ecx
  bool v9; // dl
  unsigned int v10; // ecx
  __int64 v11; // rdi
  int v13; // [rsp+28h] [rbp-40h]
  BOOL v14; // [rsp+30h] [rbp-38h]
  DWORD v15; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF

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
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
        &asc_1802E5DB0[479LL - v8],
        this);
  }
  v9 = (unsigned int)CeipIsOptedIn(v6, v5) != 1;
  *a2 = v9;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v14 = v9;
    v13 = 0;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
      &asc_1802E5DB0[v11],
      this,
      v13,
      v14);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return 0LL;
}
