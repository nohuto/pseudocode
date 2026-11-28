/*
 * XREFs of ?GetNamedValue@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800536B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180044D94 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::GetNamedValue(
        SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  int v11; // eax
  __int64 v12; // rcx
  int Size; // edi
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // rsi
  __int64 v19; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h]
  int *v22; // [rsp+40h] [rbp-38h]
  int v23; // [rsp+90h] [rbp+18h] BYREF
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
      0x174u,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4938, v7) )
  {
    *a3 = 0LL;
    Size = -2147024809;
    goto LABEL_22;
  }
  v11 = 0;
  v23 = 0;
  v12 = *((_QWORD *)this + 23);
  if ( v12 )
  {
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
             v12,
             &v23);
    if ( Size < 0 )
      goto LABEL_22;
    v11 = v23;
  }
  v14 = *((_DWORD *)this + 58);
  if ( v14 )
    v15 = 100 * v11 / v14;
  else
    v15 = 100;
  if ( !v15 )
    v15 = 1;
  Size = SystemSettings::DataModel::PropValueHelper::CreateInt32(v15, a3);
LABEL_22:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = Size;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x175u,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v17],
      this,
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)Size;
}
