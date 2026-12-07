/*
 * XREFs of ?IsUserOOBEOrCredentialReset@@YA_NXZ
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 */

char IsUserOOBEOrCredentialReset(void)
{
  char v0; // bl

  v0 = 0;
  if ( IsUserOOBE() || IsCredentialReset() )
  {
    return 1;
  }
  return v0;
}
