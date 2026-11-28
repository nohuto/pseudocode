/*
 * XREFs of WPP_SF_SS @ 0x1801CA410
 * Callers:
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x1801C9430 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180339C84 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x18047B71C (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SS(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rdx

  v5 = -1LL;
  v8 = 14LL;
  if ( a5 && *a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
  }
  v10 = L"<NULL>";
  if ( a5 )
  {
    v11 = L"<NULL>";
    if ( *a5 )
      v11 = a5;
  }
  else
  {
    v11 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v5;
      while ( a4[v5] );
      v8 = 2 * v5 + 2;
    }
  }
  else
  {
    v8 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v10 = a4;
  }
  else
  {
    v10 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, v10, v8, v11);
}
