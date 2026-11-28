/*
 * XREFs of ?SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801969D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C0FC0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_789adba7d239d64cbbfee22f25038858_@@@Z @ 0x180194C14 (--$WrapWithTask@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?_EnumerateRadios@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJP6A_NPEAVCRadioInstance@23@PEAX@Z1@Z @ 0x180196BB0 (-_EnumerateRadios@CBluetoothQuickAction@DataModel@SystemSettings@@AEAAJP6A_NPEAVCRadioInstance@2.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBluetoothQuickAction::SetValue(
        SystemSettings::DataModel::CBluetoothQuickAction *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // rdx
  int v8; // ebx
  struct Windows::Internal::IComPoolTask *v9; // rbx
  DWORD CurrentThreadId; // eax
  APTTYPE v11; // r9d
  unsigned int v12; // edx
  __int64 v13; // rsi
  struct Windows::Internal::IComPoolTask *v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  DWORD v17; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
        &asc_1802FA820[479LL - v6],
        this);
  }
  if ( (*(int (__fastcall **)(SystemSettings::DataModel::CBluetoothQuickAction *, const char *))(*(_QWORD *)this + 256LL))(
         this,
         v5) < 0
    || (LOBYTE(v16) = 0,
        (*(int (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int64 *))(*(_QWORD *)a2 + 144LL))(
          a2,
          &v16) < 0)
    || (v8 = SystemSettings::DataModel::CBluetoothQuickAction::_EnumerateRadios(
               this,
               (bool (*)(struct SystemSettings::DataModel::CRadioInstance *, void *))lambda_e499b9e7882e33f614d1b12db126208f_::_helper_func_cdecl_,
               &v16),
        v8 < 0) )
  {
    v9 = (struct Windows::Internal::IComPoolTask *)*Windows::Internal::ComTaskPool::WrapWithTask<_lambda_789adba7d239d64cbbfee22f25038858_>(
                                                      &v16,
                                                      v7);
    CurrentThreadId = GetCurrentThreadId();
    v8 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, v11, v9, v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_455b97e6ef100255adc69c4c4dda8101_Traceguids,
      &asc_1802FA820[v13],
      this,
      v15,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v8;
}
