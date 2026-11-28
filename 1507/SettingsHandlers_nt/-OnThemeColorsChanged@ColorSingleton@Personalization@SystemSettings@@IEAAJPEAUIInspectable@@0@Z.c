/*
 * XREFs of ?OnThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@IEAAJPEAUIInspectable@@0@Z @ 0x180169340
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged(
        SystemSettings::Personalization::ColorSingleton *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  unsigned int *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v4 = (unsigned int *)&v5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    (__int64)this,
    &v4);
  return 0LL;
}
