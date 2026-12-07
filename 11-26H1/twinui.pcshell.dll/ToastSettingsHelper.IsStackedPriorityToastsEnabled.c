/*
 * XREFs of ?IsStackedPriorityToastsEnabled@ToastSettingsHelper@@SA_NXZ
 * Callers:
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?IsStackedPriorityToastsDisabledViaRegistryOverride@ToastSettingsHelper@@SA_NXZ
 *     ?IsWindowsLite@ToastSettingsHelper@@CA_NXZ
 */

char ToastSettingsHelper::IsStackedPriorityToastsEnabled(void)
{
  char v0; // di
  bool v1; // bl
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(&ToastSettingsHelper::m_platformCheckLock);
  v0 = 1;
  if ( !ToastSettingsHelper::m_platformCached )
  {
    if ( ToastSettingsHelper::IsWindowsLite()
      || (pulDeviceFamily = 0, RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL), pulDeviceFamily == 10) )
    {
      ToastSettingsHelper::m_isDesktopPlatform = 0;
    }
    ToastSettingsHelper::m_platformCached = 1;
  }
  v1 = ToastSettingsHelper::m_isDesktopPlatform;
  ReleaseSRWLockExclusive(&ToastSettingsHelper::m_platformCheckLock);
  if ( !v1 || ToastSettingsHelper::IsStackedPriorityToastsDisabledViaRegistryOverride() )
  {
    return 0;
  }
  return v0;
}
