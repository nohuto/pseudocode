/*
 * XREFs of ?GetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180195A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?_IsRadioOn@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x180196D90 (-_IsRadioOn@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBluetoothQuickAction::GetValue(
        SystemSettings::DataModel::CBluetoothQuickAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  int IsRadioOn; // edi
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  char v15; // cl
  unsigned int v16; // edx
  __int64 v17; // rsi
  __int64 v19; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h]
  int *v22; // [rsp+40h] [rbp-38h]
  bool v23; // [rsp+90h] [rbp+18h] BYREF
  DWORD v24; // [rsp+98h] [rbp+20h] BYREF

  v21 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
      &asc_1802FA820[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  IsRadioOn = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionIsActive", v12)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionNextValue", v13) )
  {
    IsRadioOn = SystemSettings::DataModel::CBluetoothQuickAction::_IsRadioOn(this, &v23);
    if ( IsRadioOn >= 0 )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionNextValue", v14) )
      {
        v15 = !v23;
        v23 = !v23;
      }
      else
      {
        v15 = v23;
      }
      IsRadioOn = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = IsRadioOn;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
      &asc_1802FA820[v17],
      this,
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)IsRadioOn;
}
