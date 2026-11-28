/*
 * XREFs of ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180005D50
 * Callers:
 *     ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800059D0 (-add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU-$ITypedEventHandler@PEAUIIn.c)
 *     ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18001EDAC (-AddInternal@-$EventSource@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSetting.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180023BC0 (-Remove@-$EventSource@U-$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall Microsoft::WRL::Details::EventTargetArray::AddTail(
        Microsoft::WRL::Details::EventTargetArray *this,
        struct IUnknown *a2,
        void *a3)
{
  struct IUnknown **v3; // r14
  struct IUnknown *v7; // rbx

  v3 = (struct IUnknown **)*((_QWORD *)this + 3);
  if ( *v3 != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v7 = *v3;
    *v3 = a2;
    if ( v7 )
      ((void (__fastcall *)(struct IUnknown *))v7->Release)(v7);
  }
  *(_QWORD *)(*((_QWORD *)this + 4) + 8 * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 3)) = a3;
  *((_QWORD *)this + 3) += 8LL;
}
