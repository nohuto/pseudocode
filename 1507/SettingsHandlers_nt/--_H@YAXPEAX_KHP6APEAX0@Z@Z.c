/*
 * XREFs of ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x180018B84
 * Callers:
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x1800183AC (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ?GetMany@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIInspectable@@PEAI@Z @ 0x1800203C0 (-GetMany@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?IndexOf@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x180022900 (-IndexOf@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?GetMany@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x18002A190 (-GetMany@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISe.c)
 *     ?IndexOf@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUISettingItem@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x18002B1A0 (-IndexOf@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISe.c)
 *     ??0ShellModeConfig@ShellMode@SystemSettings@@QEAA@XZ @ 0x180061090 (--0ShellModeConfig@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0ShellModePreference@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800610FC (--0ShellModePreference@ShellMode@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@QEAA@XZ @ 0x180179B10 (--0CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x180179BC4 (--0CInputTouchPadFourFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ @ 0x180179F14 (--0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18017A1D8 (--0CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18017A28C (--0CInputTouchPadThreeFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  while ( --a3 >= 0 )
  {
    a4(a1);
    a1 += a2;
  }
}
