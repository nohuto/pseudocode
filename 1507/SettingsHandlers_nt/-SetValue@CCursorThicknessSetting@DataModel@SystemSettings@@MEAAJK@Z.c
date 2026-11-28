/*
 * XREFs of ?SetValue@CCursorThicknessSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180024C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCursorThicknessSetting::SetValue(RTL_SRWLOCK *this, PVOID pvParam)
{
  unsigned __int64 v3; // r14
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int Error; // esi
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned int v12; // [rsp+28h] [rbp-30h]
  DWORD v13; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  v3 = (unsigned int)pvParam;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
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
      28,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18026EF60[v7],
      (char)this);
  }
  Error = 0;
  if ( SystemParametersInfoW(0x2007u, 0, (PVOID)v3, 3u) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  else
    Error = ResultFromKnownLastError();
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = (unsigned int)(5 * *p_TlsValue);
    if ( (unsigned int)v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479 - v9;
    v12 = Error;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      29,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18026EF60[v10],
      (char)this,
      v12);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return Error;
}
