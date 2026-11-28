/*
 * XREFs of ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180158F50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x18015811C (-GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180169AF0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180169CC0 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_IsApplicable(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        unsigned __int8 *a2,
        const unsigned __int16 *a3)
{
  enum LockScreenBackgroundType *v4; // rdx
  SystemSettings::Personalization *v5; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  CreativeFramework::ContentDeliveryManagerSettings::GetBoolSetting(
    this,
    L"RotatingLockScreenOverlayVisible",
    a3,
    (bool *)&v7);
  if ( (_BYTE)v7 )
  {
    SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v7, v4);
    if ( v7 )
      *a2 = SystemSettings::Personalization::IsRotatingLockScreenVisible(v5);
  }
  return 0LL;
}
