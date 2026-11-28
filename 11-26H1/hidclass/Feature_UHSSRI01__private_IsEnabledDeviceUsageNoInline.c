/*
 * XREFs of Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x18002017C
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18001240C (HidpFdoUpdatePdosInStableState.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x18001ADD8 (HidpUnregisterSleepstudyBlockerReasons.c)
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     Feature_UHSSRI01__private_IsEnabledFallback @ 0x1800201B8 (Feature_UHSSRI01__private_IsEnabledFallback.c)
 */

__int64 Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline()
{
  if ( (WPP_MAIN_CB.SectorSize & 0x10) != 0 )
    return WPP_MAIN_CB.SectorSize & 1;
  else
    return Feature_UHSSRI01__private_IsEnabledFallback(*(unsigned int *)&WPP_MAIN_CB.SectorSize, 3LL);
}
