/*
 * XREFs of ?NotifyFolderListChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x1801655B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::NotifyFolderListChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 3;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    (__int64)this - 168,
    &v2);
}
