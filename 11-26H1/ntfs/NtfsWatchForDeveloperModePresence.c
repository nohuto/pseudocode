/*
 * XREFs of NtfsWatchForDeveloperModePresence @ 0x1400E3D10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetupWatchForRegistryChanges @ 0x1400E141C (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1400E1630 (NtfsUpdateDeveloperModeDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x140252960 (NtfsQueryValueKey.c)
 */

void __fastcall NtfsWatchForDeveloperModePresence(void *a1)
{
  __int64 i; // rbx
  PCWSTR SourceString[2]; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  *(_OWORD *)SourceString = unk_140064B90;
  ExFreePoolWithTag(a1, 0);
  for ( i = -6000000000LL; i < 0; i -= Interval.QuadPart )
  {
    if ( (int)NtfsQueryValueKey(SourceString, 0LL, 0LL, 0LL, 0LL) >= 0 )
    {
      NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDeveloperModeDynamicRegistrySettings, 0);
      NtfsUpdateDeveloperModeDynamicRegistrySettings();
      return;
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  dword_1400998B8 &= ~0x20000000u;
}
