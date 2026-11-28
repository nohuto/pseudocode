/*
 * XREFs of WPP_SF_dS @ 0x180480980
 * Callers:
 *     ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x18047C910 (-OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingS.c)
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18050AF10 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dS(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, int a4, const wchar_t *a5)
{
  __int64 v6; // r9
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  if ( a5 )
  {
    if ( *a5 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a5[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( a5 )
  {
    v8 = L"<NULL>";
    if ( *a5 )
      v8 = a5;
  }
  else
  {
    v8 = L"NULL";
  }
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, &v10, 4LL, v8, v6, 0LL);
}
