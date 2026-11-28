/*
 * XREFs of WPP_SF_sqs @ 0x1800D8010
 * Callers:
 *     ?SetValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D7150 (-SetValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DD240 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqs(
        TRACEHANDLE LoggerHandle,
        USHORT a2,
        const GUID *a3,
        const char *a4,
        char a5,
        const char *a6)
{
  __int64 v6; // rax
  __int64 v10; // r9
  __int64 v11; // r9
  const char *v12; // rcx
  const char *v13; // rdx
  __int64 v14; // rax

  v6 = -1LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = "NULL";
  v13 = "NULL";
  if ( a6 )
    v13 = a6;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v14 = v6 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( a4 )
    v12 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v12, v14, &a5, 8LL, v13, v11, 0LL);
}
