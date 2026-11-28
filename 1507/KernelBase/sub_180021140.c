/*
 * XREFs of sub_180021140 @ 0x180021140
 * Callers:
 *     GetUserDefaultLCID @ 0x1800188F0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 * Callees:
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 *     WaitForSingleObjectEx @ 0x1800212B0 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180054770 (CreateEventW.c)
 *     ResetEvent @ 0x180055350 (ResetEvent.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18006740C (OpenRegistryInternationalKeyWrapper.c)
 */

void sub_180021140()
{
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  KeyHandle = gNlsProcessLocalCache;
  if ( !BasepIsSecureProcess )
  {
    if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
    {
      if ( !Event )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
          Event = CreateEventW(0LL, 1, 1, 0LL);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
      if ( Event && !WaitForSingleObjectEx(Event, 0, 0) )
      {
        ResetEvent(Event);
        NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 4u, 1u, 0LL, 0, 1u);
        word_1801B83DA = 1;
      }
    }
    if ( !Event )
      word_1801B83DA = 1;
    if ( word_1801B83DA )
      sub_18001EBC0((__int64)&gNlsProcessLocalCache, 1u);
  }
}
