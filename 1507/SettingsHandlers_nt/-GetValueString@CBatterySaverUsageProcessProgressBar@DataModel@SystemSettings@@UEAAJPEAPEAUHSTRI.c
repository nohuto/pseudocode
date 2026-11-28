/*
 * XREFs of ?GetValueString@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180056DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x18005D7FC (-_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4Batter.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::GetValueString(
        SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int v6; // esi
  _QWORD *v7; // r10
  __int64 v8; // rax
  __int64 v9; // rdi
  USHORT v10; // dx
  HSTRING v11; // rax
  unsigned int v12; // ecx
  int v14; // [rsp+28h] [rbp-18h]
  DWORD v15; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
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
        0x117u,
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
        0x117u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v5],
        this);
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::_QueryUsageProcess(
         this,
         *(unsigned int *)(*((_QWORD *)this + 8) + 16LL),
         &string);
  if ( v6 >= 0 )
  {
    v11 = string;
    string = 0LL;
    *a2 = v11;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v12;
      v10 = 281;
      goto LABEL_23;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479 - v8;
      v10 = 280;
LABEL_23:
      v14 = v6;
      WPP_SF_sqd(
        v7[2],
        v10,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v9],
        this,
        v14,
        -2LL,
        Value);
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v6;
}
