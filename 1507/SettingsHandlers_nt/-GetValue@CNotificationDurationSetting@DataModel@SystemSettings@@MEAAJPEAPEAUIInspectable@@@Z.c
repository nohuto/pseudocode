/*
 * XREFs of ?GetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180022100
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18001F974 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::GetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct IInspectable **a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int UInt32; // ebp
  unsigned int v11; // edx
  __int64 v12; // rsi
  int v14; // [rsp+28h] [rbp-30h]
  DWORD v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int pvParam; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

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
      20,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18026EF60[v7],
      (char)this);
  }
  *a2 = 0LL;
  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    *((_DWORD *)this + 46) = 300;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = dword_1802D0A28[v8];
      if ( v9 >= pvParam )
        break;
      if ( (unsigned __int64)++v8 >= 6 )
        goto LABEL_17;
    }
    *((_DWORD *)this + 46) = v9;
  }
  else if ( !*((_DWORD *)this + 46) )
  {
    *((_DWORD *)this + 46) = 5;
  }
LABEL_17:
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 46), a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = UInt32;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      21,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18026EF60[v12],
      (char)this,
      v14);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return UInt32;
}
