/*
 * XREFs of ?SetResolution@CDisplayDataSingleton@@QEAAJPEBUtagPOINT@@@Z @ 0x1800C1A4C
 * Callers:
 *     ?SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C2A20 (-SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Window.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 */

__int64 __fastcall CDisplayDataSingleton::SetResolution(CDisplayDataSingleton *this, const struct tagPOINT *a2)
{
  int v2; // ebx
  CDisplayDataSingleton *v4; // [rsp+30h] [rbp+8h] BYREF
  CDisplayDataSingleton **v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = this;
  v2 = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, const struct tagPOINT *))(*(_QWORD *)qword_180371708
                                                                                         + 120LL))(
         qword_180371708,
         (unsigned int)dword_18037173C,
         a2);
  if ( v2 >= 0 )
  {
    byte_18037174A = 1;
    v5 = &v4;
    LODWORD(v4) = 12;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
      (__int64)&g_DisplayDataSingleton,
      (unsigned int **)&v5);
  }
  return (unsigned int)v2;
}
