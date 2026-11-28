/*
 * XREFs of ?EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z @ 0x1802E6500
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_1d28d3e9be03a17e857c387f62862862_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1d28d3e9be03a17e857c387f62862862_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC298 (--$s_EnumAdaptor@V_lambda_1d28d3e9be03a17e857c387f62862862_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ??$s_EnumAdaptor@V_lambda_89b83356971c406308c550282c582d96_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_89b83356971c406308c550282c582d96_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC5F0 (--$s_EnumAdaptor@V_lambda_89b83356971c406308c550282c582d96_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ??$s_EnumAdaptor@V_lambda_cd4bae563cae4716516893bb9f1e2917_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_cd4bae563cae4716516893bb9f1e2917_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC808 (--$s_EnumAdaptor@V_lambda_cd4bae563cae4716516893bb9f1e2917_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_489cab132abb8a024f9bb11208675037_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_489cab132abb8a024f9bb11208675037_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F45F4 (--$s_EnumAdaptor@V_lambda_489cab132abb8a024f9bb11208675037_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18027EC74 (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

void __fastcall CGridGroup::EnableRearrangeBehavior(CRearrangeBehavior **this, char a2)
{
  char v2; // si
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rax

  v2 = a2;
  if ( a2 )
    v2 = !LauncherPolicy::IsLauncherCustomizationDisabled((LauncherPolicy *)this);
  CRearrangeBehavior::SetEnabled(this[36], v2);
  LOBYTE(v4) = v2;
  (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)this[37] + 1) + 48LL))((__int64)this[37] + 8, v4);
  LOBYTE(v5) = v2;
  (*(void (__fastcall **)(CRearrangeBehavior *, __int64))(*(_QWORD *)this[38] + 48LL))(this[38], v5);
  v6 = *(_QWORD *)this[37];
  if ( v2 )
    (*(void (__fastcall **)(CRearrangeBehavior *, __int64))(v6 + 48))(this[37], 512LL);
  else
    (*(void (__fastcall **)(CRearrangeBehavior *, __int64))(v6 + 56))(this[37], 512LL);
}
