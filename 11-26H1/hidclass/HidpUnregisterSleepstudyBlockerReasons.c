/*
 * XREFs of HidpUnregisterSleepstudyBlockerReasons @ 0x18001ADD8
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x18001423C (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpFdoRemoveDevice @ 0x18003B318 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 * Callees:
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x18002017C (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall HidpUnregisterSleepstudyBlockerReasons(KSPIN_LOCK *a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  KSPIN_LOCK v7; // rcx

  v4 = 0;
  if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline(a1, a2, a3) )
    v4 = KeAcquireSpinLockRaiseToDpc(a1 + 267);
  if ( a1[268] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[268] = 0LL;
  }
  if ( a1[269] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[269] = 0LL;
  }
  if ( a1[270] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[270] = 0LL;
  }
  if ( a1[271] )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[271] = 0LL;
  }
  v7 = a1[272];
  if ( v7 )
  {
    SleepstudyHelper_UnregisterComponent();
    a1[272] = 0LL;
  }
  if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline(v7, v5, v6) )
    KeReleaseSpinLock(a1 + 267, v4);
}
