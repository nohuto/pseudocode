/*
 * XREFs of ?OnChange@CSessionManagerEventHandler@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x180512380
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_dq @ 0x18048A598 (WPP_SF_dq.c)
 */

signed int __fastcall CSessionManagerEventHandler::OnChange(__int64 a1, int a2, __int64 a3)
{
  signed int result; // eax
  UINT v6; // edx
  LPARAM lParam; // [rsp+50h] [rbp+18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, LPARAM *, _QWORD, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, &lParam, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_c9d80bf6f6346cac27c95703c68b2a2e_Traceguids,
        a2,
        lParam);
    }
    if ( a2 == 2 )
    {
      v6 = 1044;
    }
    else if ( a2 == 1 )
    {
      v6 = 1045;
    }
    else
    {
      if ( a2 )
        return -2147418113;
      v6 = 1046;
    }
    if ( PostMessageW(*(HWND *)(a1 + 64), v6, 0LL, lParam) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
