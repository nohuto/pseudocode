/*
 * XREFs of WPP_SF_qdd @ 0x1801FDD4C
 * Callers:
 *     ?OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x1801FB610 (-OnChange@CBackStackMusicPlayActivationInfo@@UEAAJW4NowPlayingSessionManagerNotificationType@@PE.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804908B0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qdd(TRACEHANDLE a1, __int64 a2, const GUID *a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return TraceMessage(a1, 0x2Bu, a3, 0x19u, va, 8LL, va1, 4LL, va2, 4LL, 0LL);
}
